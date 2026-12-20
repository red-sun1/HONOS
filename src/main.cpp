#include <d3d11.h>
#include <Psapi.h>

#include "common.hpp"
#include "backends/imgui_impl_win32.h"
#include "backends/imgui_impl_dx11.h"
#include "renderer/gui/gui.hpp"
#include "renderer/renderer.hpp"
#include "services/thread_pool/thread_pool.hpp"
#include "memory/pointers/pointers.hpp"
#include "services/fiber_pool/fiber_pool.hpp"
#include "services/feature_handler/feature_handler.hpp"
#include "services/script_mgr/script_mgr.hpp"
//#include "memory/hooking/hooking.hpp"
#include "widgets/imgui_notify.h"
#include "services/controller_manager/controller_manager.hpp"
#include "game/files/invoker.hpp"

#pragma warning(disable: 4996)

using namespace menu;

static std::atomic_bool g_feature_cleanup_complete{ false };

static void game_native_tick()//is this part needed anymore?
{
    g_feature_handler.game_update();
}

static std::uintptr_t find_gta6_image()//this is all for the native shit, todo move this part to util, also instead of ticking the feature handler solo it should tick script_mgr and script mgr can create sub threads off of that like at L157-158
{//Tis could probably be implemented with the get_process function also
    constexpr DWORD expected_timestamp = 0x6AF783D4;
    constexpr DWORD expected_image_size = 0x0B06D000;

    const auto is_target_image = [](std::uintptr_t base) -> bool
    {
        MEMORY_BASIC_INFORMATION info{};
        if (!base || !VirtualQuery(reinterpret_cast<void*>(base), &info, sizeof(info)))
            return false;

        if (info.State != MEM_COMMIT || info.RegionSize < 0x1000 ||
            (info.Protect & (PAGE_NOACCESS | PAGE_GUARD)))
            return false;

        const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
        if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew <= 0 || dos->e_lfanew > 0x800)
            return false;

        const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
        return nt->Signature == IMAGE_NT_SIGNATURE &&
            nt->FileHeader.Machine == IMAGE_FILE_MACHINE_AMD64 &&
            nt->FileHeader.TimeDateStamp == expected_timestamp &&
            nt->OptionalHeader.SizeOfImage == expected_image_size;
    };

    HMODULE modules[1024]{};
    DWORD needed = 0;
    if (EnumProcessModules(GetCurrentProcess(), modules, sizeof(modules), &needed))
    {
        const DWORD count = (std::min<DWORD>)(needed / static_cast<DWORD>(sizeof(HMODULE)), 1024);
        for (DWORD i = 0; i < count; ++i)
        {
            const auto base = reinterpret_cast<std::uintptr_t>(modules[i]);
            if (is_target_image(base))
                return base;
        }
    }

    std::uintptr_t address = 0x10000;
    while (address < 0x00007FFFFFFF0000ull)
    {
        MEMORY_BASIC_INFORMATION info{};
        if (!VirtualQuery(reinterpret_cast<void*>(address), &info, sizeof(info)))
            break;

        const auto region = reinterpret_cast<std::uintptr_t>(info.BaseAddress);
        if (info.State == MEM_COMMIT && info.AllocationBase == info.BaseAddress &&
            (info.Type == MEM_IMAGE || info.Type == MEM_MAPPED || info.Type == MEM_PRIVATE) &&
            is_target_image(region))
            return region;

        if (info.RegionSize == 0 || region > UINTPTR_MAX - info.RegionSize)
            break;

        address = region + info.RegionSize;
    }

    return 0;
}

BOOL APIENTRY DllMain(HMODULE hmod, DWORD reason, PVOID)
{
	if (reason == DLL_PROCESS_ATTACH)
	{
		DisableThreadLibraryCalls(hmod);

		g_hmodule     = hmod;
		g_main_thread = CreateThread(
		    nullptr,
		    0,
		    [](PVOID) -> DWORD {
			    //while (!FindWindow("grcWindow", "Grand Theft Auto V"))//update me
				//    std::this_thread::sleep_for(1s);

			    std::filesystem::path base_dir = fs::path(fs::path(std::getenv("appdata")) / "TheGreenBandit" / "Honos");
			    g_file_manager.init(base_dir);
                auto logger_instance = std::make_unique<logger>(
                    "Honos Logger",
                    g_file_manager.get_project_file("./menu.log")
                );

                LOG(INFO) << "Logger initialized successfully.";
			    try
			    {
				    LOG(INFO) << R"kek(
__  __   ___   __   __   ___     __
||==|| ((   )) ||\\ || ((   ))  ((  
||  ||  \\_//  ||  \||  \\_//  \_)) 
)kek";
				    auto thread_pool_instance = std::make_unique<thread_pool>();
				    LOG(INFO) << "Thread pool initialized.";

				    auto pointers_instance = std::make_unique<pointers>();
				    LOG(INFO) << "Pointers initialized.";

                    NativeInvokerConfig native_config{};
                    for (int attempt = 0; attempt < 480 && !native_config.ModuleBase; ++attempt)
                    {
                        native_config.ModuleBase = find_gta6_image();
                        if (!native_config.ModuleBase)
                            std::this_thread::sleep_for(250ms);
                    }
                    LOG(INFO) << "Intializing Native Invoker";
                    const bool native_ready = native_config.ModuleBase && NativeInvoker::Initialize(native_config);
                    g_feature_handler.initialize();

                    if (native_ready)
                    {
                        LOG(INFO) << "Native invoker initialized with " << NativeInvoker::GetNativeCount() << " handlers.";
                    }
                    else
                    {
                        LOG(WARNING) << "GTA VI 1.0.2.1 image or native invoker was not found. Game features will remain unavailable.";
                    }

				   //auto renderer_instance = std::make_unique<renderer>();
				    //LOG(INFO) << "Renderer initialized.";

				    //auto gui_instance = std::make_unique<gui>();

				    auto fiber_pool_instance = std::make_unique<fiber_pool>(10);
				    LOG(INFO) << "Fiber pool initialized.";

				    //auto hooking_instance = std::make_unique<hooking>();
				    //LOG(INFO) << "Hooking initialized.";

					//g_script_mgr.add_script(std::make_unique<script>(&feature_handler::game_update));//look at gui script func in blade
				    //g_script_mgr.add_script(std::make_unique<script>(&gui::game_func));//for handling restring input on menu open

				    LOG(INFO) << "Scripts registered.";

					g_settings.initialize();
					LOG(INFO) << "Settings Loaded.";
					if (native_ready)
						NativeInvoker::SetTickCallback(&game_native_tick);

					g_renderer.init();
				    //g_hooking->enable();
				    //LOG(INFO) << "Hooking enabled.";


					while (g_running && !GetAsyncKeyState(VK_END))
					{
						std::this_thread::sleep_for(10ms);
					}

				    //g_hooking->disable();
				    //LOG(INFO) << "Hooking disabled.";

				    //g_script_mgr.remove_all_scripts();
				    LOG(INFO) << "Scripts unregistered.";
                    if (NativeInvoker::IsInitialized())
                    {
                        for (toggle_feature* feature : g_feature_handler.m_toggle_features)
                        {
                            if (feature)
                                feature->is_enabled() = false;
                        }

                        g_feature_cleanup_complete.store(false, std::memory_order_release);
                        NativeInvoker::Queue([]()
                        {
                            g_feature_handler.game_update();
                            g_feature_cleanup_complete.store(true, std::memory_order_release);
                        });

                        for (int attempt = 0; attempt < 40 && !g_feature_cleanup_complete.load(std::memory_order_acquire); ++attempt)
                        {
                            std::this_thread::sleep_for(25ms);
                        }

                        g_settings.update();
                    }

					NativeInvoker::Shutdown();
					g_renderer.destroy();

				    // cleans up the thread responsible for saving settings
					//g_settings.destroy();

					LOG(INFO) << "Disabling features.";
					//DISABLE HERE BEFORE FULLY QUITTING MENU SO STUFF ISNT LEFT ON

					LOG(INFO) << "Disabled features.";
				    // Make sure that all threads created don't have any blocking loops
				    // otherwise make sure that they have stopped executing

				    thread_pool_instance->destroy();
				    LOG(INFO) << "Destroyed thread pool.";

				    //hooking_instance.reset();
				    //LOG(INFO) << "Hooking uninitialized.";

				    fiber_pool_instance.reset();
				    LOG(INFO) << "Fiber pool uninitialized.";

				    //renderer_instance.reset();
				    //LOG(INFO) << "Renderer uninitialized.";

				    pointers_instance.reset();
				    LOG(INFO) << "Pointers uninitialized.";
			    }
			    catch (std::exception const& ex)
			    {
				    LOG(WARNING) << ex.what();
				    MessageBoxA(nullptr, ex.what(), nullptr, MB_OK | MB_ICONEXCLAMATION);
			    }

			    LOG(INFO) << "Honos Unloaded";
			    logger_instance.reset();

			    CloseHandle(g_main_thread);
			    FreeLibraryAndExitThread(g_hmodule, 0);
		    },
		    nullptr,
		    0,
		    &g_main_thread_id);
	}

	return true;
}
