#pragma once

#include "scrNativeCallContext.hpp"
  
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <functional>
#include <type_traits>
#include <utility>

class NativeCallContext : public scrNativeCallContext
{
public:
    static constexpr std::size_t kMaxArgSlots = 32;

    NativeCallContext() noexcept { ResetContext(); }

    void ResetContext() noexcept
    {
        m_Args = m_ArgStack;
        m_ReturnValue = m_ReturnStack;
        m_ArgCount = 0;
        m_Reserved = 0;
        std::memset(m_ReturnStack, 0, sizeof(m_ReturnStack));
    }

    template<typename T>
    void PushArg(T value) noexcept
    {
        using Decayed = std::decay_t<T>;
        static_assert(
            sizeof(Decayed) == 1 || sizeof(Decayed) == 2 ||
            sizeof(Decayed) == 4 || sizeof(Decayed) == 8 ||
            sizeof(Decayed) == 16);

        if constexpr (sizeof(Decayed) == 16)
        {
            if (static_cast<std::size_t>(m_ArgCount) + 2 > kMaxArgSlots)
                return;

            m_ArgStack[m_ArgCount] = 0;
            m_ArgStack[m_ArgCount + 1] = 0;
            std::memcpy(&m_ArgStack[m_ArgCount], &value, 16);
            m_ArgCount += 2;
        }
        else if constexpr (std::is_same_v<Decayed, bool>)
        {
            if (static_cast<std::size_t>(m_ArgCount) + 1 > kMaxArgSlots)
                return;

            m_ArgStack[m_ArgCount++] = value ? 1ULL : 0ULL;
        }
        else
        {
            if (static_cast<std::size_t>(m_ArgCount) + 1 > kMaxArgSlots)
                return;

            std::uint64_t slot = 0;
            std::memcpy(&slot, &value, sizeof(Decayed));
            m_ArgStack[m_ArgCount++] = slot;
        }
    }

    template<typename T>
    T GetReturn() const noexcept
    {
        if constexpr (std::is_same_v<T, bool>)
            return (*reinterpret_cast<const std::uint8_t*>(m_ReturnValue)) != 0;

        T out{};
        std::memcpy(&out, m_ReturnValue, sizeof(T));
        return out;
    }

private:
    alignas(16) std::uint64_t m_ArgStack[kMaxArgSlots]{};
    alignas(16) std::uint64_t m_ReturnStack[4]{};
};
  
struct NativeInvokerConfig
{
    std::uintptr_t ModuleBase{ 0 };
    std::uintptr_t ScrThreadUpdateAll{ 0 };
    std::uint32_t TlsThreadHolderOffset{ 0 };
    std::uint32_t* ThreadHashCountPtr{ nullptr };
    void** ThreadHashTablePtr{ nullptr };
};
  
struct scrThreadInfo
{
    void* ThreadCollection{ nullptr };
    std::uintptr_t UpdateAllAddr{ 0 };
    std::uint32_t TlsThreadHolderOffset{ 0 };
    std::uint32_t* ThreadHashCountPtr{ nullptr };
    void** ThreadHashTablePtr{ nullptr };
    bool ScriptHookActive{ false };
    std::uint64_t ScriptTickCount{ 0 };
};
  
class NativeInvoker
{
public:
    using ScriptTickCallback = void(*)();

    static bool Initialize(const NativeInvokerConfig& cfg);
    static void Shutdown();

    static bool IsInitialized() noexcept;
    static std::size_t GetNativeCount() noexcept;
    static scrNativeHandler GetHandler(scrNativeHash hash) noexcept;
    static const scrThreadInfo& GetThreadInfo() noexcept;
    static std::uint64_t GetMissingCallCount() noexcept;
    static scrGuid GetCurrentPlayerPed() noexcept;

    static void BeginCall() noexcept;
    static bool EndCall(scrNativeHash hash) noexcept;
    static void Queue(std::function<void()> fn);
    static void SetTickCallback(ScriptTickCallback callback) noexcept;

    template<typename T>
    static void PushArg(T&& value) noexcept
    {
        Context().PushArg(std::forward<T>(value));
    }

    template<typename T>
    static T GetReturn() noexcept
    {
        return Context().GetReturn<T>();
    }

private:
    static NativeCallContext& Context() noexcept;
};

template<typename Ret, typename... Args>
static Ret invoke(scrNativeHash hash, Args&&... args) noexcept
{
    NativeInvoker::BeginCall();
    (NativeInvoker::PushArg(std::forward<Args>(args)), ...);

    if (!NativeInvoker::EndCall(hash))
    {
        if constexpr (!std::is_void_v<Ret>)
            return Ret{};
        else
            return;
    }

    if constexpr (!std::is_void_v<Ret>)
        return NativeInvoker::GetReturn<Ret>();
}