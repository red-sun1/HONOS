#pragma once

#include <sdkddkver.h>
#include <windows.h>
#include <d3d11.h>
#include <wrl/client.h>

#include <cinttypes>
#include <cstddef>
#include <cstdint>

#include <chrono>
#include <ctime>

#include <filesystem>
#include <fstream>
#include <iostream>
#include <iomanip>

#include <atomic>
#include <mutex>
#include <thread>

#include <memory>
#include <new>

#include <set>
#include <sstream>
#include <string>
#include <string_view>

#include <algorithm>
#include <functional>
#include <utility>

#include <stack>
#include <vector>

#include <typeinfo>
#include <type_traits>

#include <exception>
#include <stdexcept>

#include <any>
#include <optional>
#include <variant>

#include <format>
#include <tchar.h>
#include <wininet.h>

#include <nlohmann/json.hpp>

#include "memory/pointers/pointers.hpp"
#include "widgets/font_awesome_5.h"
#include "imgui.h"
#include "core/globals.hpp"

#include "util/util.hpp"
#include "util/logger.hpp"
#include "security/xorstr.h"
#include "security/applicationchecker.hpp"//remove this shit later
#include "core/file_manager/file_manager.hpp"
#include "util/notify.hpp"
#include "game/natives.h"
#include "util/rainbow_controller.hpp"

#pragma comment(lib, "urlmon.lib")

namespace fs = std::filesystem;
using namespace std::chrono_literals;

#define MENU_NAME "TGB's Loader"
#define VERSION "V0.0 Gui Overhaul"
#define TIME "12/15/2026"

namespace menu
{
	using namespace std::chrono_literals;

	template<typename T>
	using comptr = Microsoft::WRL::ComPtr<T>;

	static HMODULE g_hmodule;
	static HANDLE g_main_thread;
	static DWORD g_main_thread_id;
	static std::atomic_bool g_running = true;
	static bool active = true;
}



// todo list
// Add notification service (renders on background)
// a lot more stuff
//
//
//
//
//
//