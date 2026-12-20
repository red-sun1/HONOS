  #include "invoker.hpp"
  
  #include <Windows.h>
#include <MinHook.h>
  #include <algorithm>
  #include <atomic>
  #include <cstring>
  #include <mutex>
  #include <unordered_map>
  #include <vector>
  
  namespace
  {
  	struct ScrThreadHashEntry
  	{
  		std::uint32_t ThreadId;
  		std::uint32_t Pad;
  		void* ThreadPtr;
  	};
  
  	struct ScrThreadHolder
  	{
  		void* Reserved;
  		void* ActiveThread;
  	};
  
  	using UpdateAllFn = void(*)(void*);
  
  	std::unordered_map<scrNativeHash, scrNativeHandler> g_Handlers;
  	std::mutex g_QueueMutex;
  	std::vector<std::function<void()>> g_ScriptQueue;
  	scrThreadInfo g_ThreadInfo{};
  	std::atomic<bool> g_Initialized{ false };
  	std::atomic<std::uint64_t> g_MissingCalls{ 0 };
  	std::atomic<NativeInvoker::ScriptTickCallback> g_TickCallback{ nullptr };
  	UpdateAllFn g_OrigUpdateAll = nullptr;
using PlayerPedIdFn = void(*)(scrNativeCallContext*);
PlayerPedIdFn g_OrigPlayerPedId = nullptr;
void* g_PlayerPedIdTarget = nullptr;
thread_local scrGuid g_CurrentPlayerPed{};

constexpr scrNativeHash kPlayerPedIdHash = 0x6471F11FF69D8A77ull;
constexpr scrNativeHash kGetFrameCountHash = 0x030EFF3E882056A7ull;
void DrainQueue();

void HookedPlayerPedId(scrNativeCallContext* context)
{
    if (g_OrigPlayerPedId)
        g_OrigPlayerPedId(context);

    if (context)
        g_CurrentPlayerPed = context->GetResult<scrGuid>();

    if (!g_Initialized.load(std::memory_order_acquire))
        return;

    NativeInvoker::BeginCall();
    if (!NativeInvoker::EndCall(kGetFrameCountHash))
        return;

    static std::int32_t lastFrame = -1;
    const std::int32_t frame = NativeInvoker::GetReturn<std::int32_t>();
    if (frame == lastFrame)
        return;

    lastFrame = frame;
    DrainQueue();

    if (auto tick = g_TickCallback.load(std::memory_order_acquire))
        tick();
}

bool HookPlayerPedId()
{
    const auto it = g_Handlers.find(kPlayerPedIdHash);
    if (it == g_Handlers.end() || !it->second)
        return false;

    g_PlayerPedIdTarget = reinterpret_cast<void*>(it->second);

    const MH_STATUS initStatus = MH_Initialize();
    if (initStatus != MH_OK && initStatus != MH_ERROR_ALREADY_INITIALIZED)
        return false;

    if (MH_CreateHook(g_PlayerPedIdTarget, reinterpret_cast<void*>(&HookedPlayerPedId),
        reinterpret_cast<void**>(&g_OrigPlayerPedId)) != MH_OK)
        return false;

    if (MH_EnableHook(g_PlayerPedIdTarget) != MH_OK)
    {
        MH_RemoveHook(g_PlayerPedIdTarget);
        g_OrigPlayerPedId = nullptr;
        g_PlayerPedIdTarget = nullptr;
        return false;
    }

    return true;
}

void UnhookPlayerPedId()
{
    if (!g_PlayerPedIdTarget)
        return;

    MH_DisableHook(g_PlayerPedIdTarget);
    MH_RemoveHook(g_PlayerPedIdTarget);
    g_PlayerPedIdTarget = nullptr;
    g_OrigPlayerPedId = nullptr;
}
  
  	bool GetTextSectionBounds(std::uintptr_t moduleBase, const std::uint8_t*& outStart, const std::uint8_t*& outEnd) noexcept
  	{
  		const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(moduleBase);
  		if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE)
  			return false;
  
  		const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(moduleBase + dos->e_lfanew);
  		if (!nt || nt->Signature != IMAGE_NT_SIGNATURE)
  			return false;
  
  		const auto* sec = IMAGE_FIRST_SECTION(nt);
  		for (WORD i = 0; i < nt->FileHeader.NumberOfSections; ++i)
  		{
  			if (std::memcmp(sec[i].Name, ".text", 5) == 0 || (sec[i].Characteristics & IMAGE_SCN_MEM_EXECUTE))
  			{
  				const std::uint32_t size = sec[i].Misc.VirtualSize ? sec[i].Misc.VirtualSize : sec[i].SizeOfRawData;
  				outStart = reinterpret_cast<const std::uint8_t*>(moduleBase + sec[i].VirtualAddress);
  				outEnd = outStart + size;
  				return size > 0;
  			}
  		}
  
  		return false;
  	}
  
  	const std::uint8_t* FindStubHashBranch(const std::uint8_t* fn, std::uint32_t scanLen) noexcept
  	{
  		for (std::uint32_t i = 0; i + 10 < scanLen; ++i)
  		{
  			if (fn[i] != 0x83 || fn[i + 1] != 0x79 || fn[i + 2] != 0x10 || fn[i + 3] != 0x00)
  				continue;
  
  			const std::uint32_t limit = (std::min<std::uint32_t>)(scanLen, i + 16);
  			for (std::uint32_t k = i + 4; k + 2 <= limit; ++k)
  			{
  				if (fn[k] == 0x78)
  					return fn + k + 2 + static_cast<std::int8_t>(fn[k + 1]);
  
  				if (k + 6 <= scanLen && fn[k] == 0x0F && fn[k + 1] == 0x88)
  				{
  					std::int32_t rel = 0;
  					std::memcpy(&rel, fn + k + 2, sizeof(rel));
  					return fn + k + 6 + rel;
  				}
  			}
  
  			return nullptr;
  		}
  
  		return nullptr;
  	}
  
  	bool ExtractStubHash(const std::uint8_t* fn, const std::uint8_t* textStart, const std::uint8_t* textEnd, std::uint32_t fnSize, scrNativeHash& outHash) noexcept
  	{
  		const std::uint32_t scanLen = (std::min<std::uint32_t>)(fnSize, 64u);
  		if (!fn || fn < textStart || fn + scanLen > textEnd)
  			return false;
  
  		const std::uint8_t* branch = FindStubHashBranch(fn, scanLen);
  		if (!branch || branch < fn || branch + 16 > textEnd)
  			return false;
  
  		for (std::uint32_t m = 0; m < 16 && (branch + m + 10) <= textEnd; ++m)
  		{
  			if (branch[m] == 0x48 && branch[m + 1] >= 0xB8 && branch[m + 1] <= 0xBF)
  			{
  				std::memcpy(&outHash, branch + m + 2, sizeof(outHash));
  				return outHash != 0;
  			}
  		}
  
  		return false;
  	}
  
  	ScrThreadHolder* ReadTlsHolder(std::uint32_t offset) noexcept
  	{
  		if (!offset)
  			return nullptr;
  
  		auto** tls = reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
  		if (!tls || !tls[0])
  			return nullptr;
  
  		return *reinterpret_cast<ScrThreadHolder**>(tls[0] + offset);
  	}
  
  	void* FindActiveScrThread() noexcept
  	{
  		if (!g_ThreadInfo.ThreadHashCountPtr || !g_ThreadInfo.ThreadHashTablePtr)
  			return nullptr;
  
  		const std::uint32_t count = *g_ThreadInfo.ThreadHashCountPtr;
  		const auto* entries = static_cast<const ScrThreadHashEntry*>(*g_ThreadInfo.ThreadHashTablePtr);
  		if (!entries || count == 0 || count > 4096)
  			return nullptr;
  
  		void* fallback = nullptr;
  		for (std::uint32_t i = 0; i < count; ++i)
  		{
  			const auto& entry = entries[i];
  			if (!entry.ThreadId || !entry.ThreadPtr)
  				continue;
  
  			const auto* thread = static_cast<const std::uint8_t*>(entry.ThreadPtr);
  			if (*(thread + 0x344) == 7)
  				continue;
  
  			if (*reinterpret_cast<void* const*>(thread + 0x378))
  				return entry.ThreadPtr;
  
  			if (!fallback)
  				fallback = entry.ThreadPtr;
  		}
  
  		return fallback;
  	}
  
  	struct TlsThreadGuard
  	{
  		ScrThreadHolder* Holder{ nullptr };
  		bool Swapped{ false };
  
  		TlsThreadGuard() noexcept
  		{
  			Holder = ReadTlsHolder(g_ThreadInfo.TlsThreadHolderOffset);
  			if (!Holder || Holder->ActiveThread)
  				return;
  
  			if (void* active = FindActiveScrThread())
  			{
  				Holder->ActiveThread = active;
  				Swapped = true;
  			}
  		}
  
  		~TlsThreadGuard() noexcept
  		{
  			if (Swapped && Holder)
  				Holder->ActiveThread = nullptr;
  		}
  
  		TlsThreadGuard(const TlsThreadGuard&) = delete;
  		TlsThreadGuard& operator=(const TlsThreadGuard&) = delete;
  	};
  
  	void DrainQueue()
  	{
  		std::vector<std::function<void()>> batch;
  		{
  			std::lock_guard lock(g_QueueMutex);
  			if (g_ScriptQueue.empty())
  				return;
  
  			batch.swap(g_ScriptQueue);
  		}
  
  		for (auto& fn : batch)
  		{
  			if (fn)
  				fn();
  		}
  	}
  
  	void HookedUpdateAll(void* threadCollection)
  	{
  		g_ThreadInfo.ThreadCollection = threadCollection;
  		++g_ThreadInfo.ScriptTickCount;
  
  		if (g_OrigUpdateAll)
  			g_OrigUpdateAll(threadCollection);
  
  		DrainQueue();
  
  		if (g_Initialized.load(std::memory_order_acquire))
  		{
  			if (auto tick = g_TickCallback.load(std::memory_order_acquire))
  				tick();
  		}
  	}
  
  	std::size_t ResolveNativeHandlers(std::uintptr_t moduleBase)
  	{
  		const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(moduleBase);
  		if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE)
  			return 0;
  
  		const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(moduleBase + dos->e_lfanew);
  		if (!nt || nt->Signature != IMAGE_NT_SIGNATURE)
  			return 0;
  
  		const auto& exc = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
  		if (!exc.VirtualAddress || exc.Size < sizeof(RUNTIME_FUNCTION))
  			return 0;
  
  		const std::uint8_t* textStart = nullptr;
  		const std::uint8_t* textEnd = nullptr;
  		if (!GetTextSectionBounds(moduleBase, textStart, textEnd))
  			return 0;
  
  		const auto* funcs = reinterpret_cast<const RUNTIME_FUNCTION*>(moduleBase + exc.VirtualAddress);
  		const std::size_t count = exc.Size / sizeof(RUNTIME_FUNCTION);
  
  		g_Handlers.reserve(6818);
  
  		for (std::size_t i = 0; i < count; ++i)
  		{
  			const auto& rf = funcs[i];
  			if (rf.EndAddress <= rf.BeginAddress)
  				continue;
  
  			const auto* fn = reinterpret_cast<const std::uint8_t*>(moduleBase + rf.BeginAddress);
  			scrNativeHash hash = 0;
  			if (ExtractStubHash(fn, textStart, textEnd, rf.EndAddress - rf.BeginAddress, hash))
  				g_Handlers.emplace(hash, reinterpret_cast<scrNativeHandler>(const_cast<std::uint8_t*>(fn)));
  		}
  
  		return g_Handlers.size();
  	}
  
  	bool HookScrThreadUpdateAll(void* target, void* detour, UpdateAllFn* origOut)
  	{
  		(void)target;
  		(void)detour;
  		(void)origOut;
  		return false;
  	}
  
  	void UnhookScrThreadUpdateAll(void* target)
  	{
  		(void)target;
  	}
  }
  
  bool NativeInvoker::Initialize(const NativeInvokerConfig& cfg)
  {
  	if (g_Initialized.load(std::memory_order_acquire))
  		return true;
  
  	if (!cfg.ModuleBase)
  		return false;
  
  	g_Handlers.clear();
  	g_MissingCalls.store(0, std::memory_order_relaxed);
  	g_ThreadInfo = {};
  	g_OrigUpdateAll = nullptr;
  
    const std::size_t count = ResolveNativeHandlers(cfg.ModuleBase);
    if (count == 0)
    return false;

    g_ThreadInfo.TlsThreadHolderOffset = cfg.TlsThreadHolderOffset;
    g_ThreadInfo.ThreadHashCountPtr = cfg.ThreadHashCountPtr;
    g_ThreadInfo.ThreadHashTablePtr = cfg.ThreadHashTablePtr;
    g_ThreadInfo.UpdateAllAddr = cfg.ScrThreadUpdateAll;

    g_Initialized.store(true, std::memory_order_release);

    if (!HookPlayerPedId())
    {
    g_Initialized.store(false, std::memory_order_release);
    g_Handlers.clear();
    return false;
    }

    g_ThreadInfo.ScriptHookActive = true;
    return true;
  }
  
  void NativeInvoker::Shutdown()
  {
  	g_TickCallback.store(nullptr, std::memory_order_release);
  	g_Initialized.store(false, std::memory_order_release);
  	UnhookPlayerPedId();
  
  	{
  		std::lock_guard lock(g_QueueMutex);
  		g_ScriptQueue.clear();
  	}
  
  	if (g_ThreadInfo.ScriptHookActive && g_ThreadInfo.UpdateAllAddr)
  		UnhookScrThreadUpdateAll(reinterpret_cast<void*>(g_ThreadInfo.UpdateAllAddr));
  
  	g_OrigUpdateAll = nullptr;
  	g_Handlers.clear();
  	g_ThreadInfo = {};
  }
  
  bool NativeInvoker::IsInitialized() noexcept { return g_Initialized.load(std::memory_order_acquire); }
  std::size_t NativeInvoker::GetNativeCount() noexcept { return g_Handlers.size(); }
  const scrThreadInfo& NativeInvoker::GetThreadInfo() noexcept { return g_ThreadInfo; }
  std::uint64_t NativeInvoker::GetMissingCallCount() noexcept { return g_MissingCalls.load(std::memory_order_relaxed); }
  scrGuid NativeInvoker::GetCurrentPlayerPed() noexcept { return g_CurrentPlayerPed; }
  
  scrNativeHandler NativeInvoker::GetHandler(scrNativeHash hash) noexcept
  {
  	if (!g_Initialized.load(std::memory_order_acquire))
  		return nullptr;
  
  	const auto it = g_Handlers.find(hash);
  	return (it != g_Handlers.end()) ? it->second : nullptr;
  }
  
  void NativeInvoker::BeginCall() noexcept
  {
  	Context().ResetContext();
  }
  
  bool NativeInvoker::EndCall(scrNativeHash hash) noexcept
  {
  	scrNativeHandler handler = GetHandler(hash);
  	if (!handler)
  	{
  		g_MissingCalls.fetch_add(1, std::memory_order_relaxed);
  		return false;
  	}
  
  	TlsThreadGuard guard;
  	handler(&Context());
  	return true;
  }
  
  void NativeInvoker::Queue(std::function<void()> fn)
  {
  	if (!fn)
  		return;
  
  	if (!g_ThreadInfo.ScriptHookActive)
  	{
  		fn();
  		return;
  	}
  
  	std::lock_guard lock(g_QueueMutex);
  	g_ScriptQueue.push_back(std::move(fn));
  }
  
  void NativeInvoker::SetTickCallback(ScriptTickCallback callback) noexcept
  {
  	g_TickCallback.store(callback, std::memory_order_release);
  }
  
  NativeCallContext& NativeInvoker::Context() noexcept
  {
  	static thread_local NativeCallContext tlsContext{};
  	return tlsContext;
  }