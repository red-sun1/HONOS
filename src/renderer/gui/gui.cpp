#include "gui.hpp"
#include "common.hpp"
#include "util/util.hpp"
#include "util/gui_util.hpp"
#include <wrl/client.h>

#include "services/lua_manager/lua_manager.hpp"
#include "services/lua_manager/gui_designer.hpp"
#include "features/all_features.hpp"
#include <tlhelp32.h>

namespace menu
{
    static inline bool use_fallback_gui = false;
    void gui::initialize()
    {
        notify("HONOS", "Welcome to the menu.");
        lua_manager.initialize();
        gui_designer.initialize();

        if (!lua_manager.load_saved_script(current_script))
        {
            LOG(WARNING) << "Failed to load Lua menu: " << lua_manager.get_last_error();
            if (current_script != default_script)
                if (!lua_manager.load_script(default_script))
            		use_fallback_gui = true;
                else return;
            use_fallback_gui = true;
        }
    }
    //move me to util
    gui::process gui::get_process(const std::wstring& process_name, const std::vector<std::wstring>& excluded_titles)
    {
        process p = { 0,0 };

        HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
        if (snapshot == INVALID_HANDLE_VALUE)
            return p;

        PROCESSENTRY32W entry{};
        entry.dwSize = sizeof(entry);

        if (Process32FirstW(snapshot, &entry))
        {
            do
            {
                if (_wcsicmp(entry.szExeFile, process_name.c_str()) == 0)
                {
                    p.pid = entry.th32ProcessID;
                    break;
                }
            } while (Process32NextW(snapshot, &entry));
        }

        CloseHandle(snapshot);

        if (!p.pid)
            return p;

        struct window_data
        {
            DWORD process_id;
            HWND hwnd;
            const std::vector<std::wstring>* excluded_titles;
        };

        window_data data{ p.pid, nullptr, &excluded_titles };

        EnumWindows([](HWND hwnd, LPARAM lparam) -> BOOL
            {
                auto* data = reinterpret_cast<window_data*>(lparam);

                DWORD window_process_id = 0;
                GetWindowThreadProcessId(hwnd, &window_process_id);

                if (window_process_id != data->process_id || !IsWindowVisible(hwnd))
                    return TRUE;

                wchar_t title[256]{};
                GetWindowTextW(hwnd, title, ARRAYSIZE(title));

                for (const auto& excluded : *data->excluded_titles)
                {
                    if (_wcsicmp(title, excluded.c_str()) == 0)
                        return TRUE;
                }

                data->hwnd = hwnd;
                return FALSE;
            },
            reinterpret_cast<LPARAM>(&data)
        );
        p.main_hwnd = data.hwnd;
        return p;
    }

    void gui::handle_input()//remove me, moved to features/core
    {

    }
    //move me somewhere else
    static void render_logger()
    {
        if (!g_logger)
            return;

        static bool auto_scroll = true;
        static bool scroll_to_bottom = false;
        static char filter[128]{};

        if (ImGui::Begin("HONOS Logger"))
        {
            if (ImGui::Button("Clear"))
                g_logger->clear_console();

            ImGui::SameLine();

            ImGui::Checkbox("Auto-scroll", &auto_scroll);

            ImGui::SameLine();

            ImGui::SetNextItemWidth(200.f);
            ImGui::InputTextWithHint("##LoggerFilter", "Filter...", filter, sizeof(filter));

            ImGui::Separator();

            const auto messages = g_logger->get_console_messages();

            ImGui::BeginChild(
                "LoggerOutput",
                ImVec2(0, 0),
                ImGuiChildFlags_None,
                ImGuiWindowFlags_HorizontalScrollbar
            );

            for (const auto& entry : messages)
            {
                if (filter[0] && entry.message.find(filter) == std::string::npos)
                    continue;

                ImVec4 color = ImVec4(0.80f, 0.80f, 0.80f, 1.f);

                if (entry.level == "INFO")
                    color = ImVec4(0.40f, 0.75f, 1.f, 1.f);
                else if (entry.level == "WARNING")
                    color = ImVec4(1.f, 0.80f, 0.25f, 1.f);
                else if (entry.level == "ERROR" || entry.level == "FATAL")
                    color = ImVec4(1.f, 0.30f, 0.30f, 1.f);
                else if (entry.level == "HACKER")
                    color = ImVec4(0.30f, 1.f, 0.45f, 1.f);
                else if (entry.level == "DEBUG")
                    color = ImVec4(0.65f, 0.65f, 0.75f, 1.f);
                else if (entry.level == "RAW_GREEN_TO_CONSOLE")
                    color = ImVec4(0.30f, 1.f, 0.45f, 1.f);
                else if (entry.level == "RAW_RED")
                    color = ImVec4(1.f, 0.30f, 0.30f, 1.f);

                ImGui::PushStyleColor(ImGuiCol_Text, color);
                ImGui::TextWrapped(entry.message.c_str());
                ImGui::PopStyleColor();
            }

            if (auto_scroll && ImGui::GetScrollY() >= ImGui::GetScrollMaxY() - 10.f)
                ImGui::SetScrollHereY(1.f);

            ImGui::EndChild();

            ImGui::End();
        }
    }


    void gui::render()
    {
        static bool initialized = false;
        if (GetAsyncKeyState(VK_DELETE) & 1)//reload once per key press, not every frame while held
        {
            if (lua_manager.load_script(default_script))
                use_fallback_gui = false;
            else
            {
                use_fallback_gui = true;
                LOG(WARNING) << "Failed to reload default Lua GUI: " << lua_manager.get_last_error();
            }
            initialized = false;
        }

        ImGui::SetNextWindowPos(ImVec2(0, 0));
        ImGui::SetNextWindowSize(g_gui_util.get_screen_size());
        ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(5, 0));
        ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0, 0, 0, 0));
        ImGui::Begin("OVERLAY", nullptr, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoInputs);

        ImGui::PushFont(NULL, 35);
        ImGui::TextColored(ImVec4(1.0f, .68f, .16f, 1.0f), "Honos");
        ImGui::SameLine();
        ImGui::Text(m_is_open ? "Opened" : "Closed");
        ImGui::PopFont();

        ImGui::PopStyleVar();

        for (auto feature : g_feature_handler.m_toggle_features)//for esp n shit like that
        {
            feature->on_menu_update();
            if (feature->is_enabled())
                feature->on_overlay();
        }

        ImGui::RenderChildNotifications();

        ImGui::End();
        ImGui::PopStyleColor();
        //always opened just not rendered ontop actively if not "opened"
        //if (!m_is_open)
        //    return;

        if (!use_fallback_gui)
            use_fallback_gui = !lua_manager.render();
        else
        {
            const bool fallback_visible = ImGui::Begin("HONOS");
            if (fallback_visible)
            {
                ImGui::Text("FALLBACK MENU");
                ImGui::Text("The GUI script failed to load correctly. Choose a option to do below.");

                ImGui::SeparatorText("Player");
                g_gui_util.checkbox("Godmode");
                g_gui_util.checkbox("Infinite Focus");
                g_gui_util.checkbox("Infinite Stamina");
                g_gui_util.checkbox("Never Wanted");
                g_gui_util.checkbox("Noclip");
                g_gui_util.checkbox("No Ragdoll");
                g_gui_util.checkbox("Reduce Collision");
                g_gui_util.checkbox("Super Man");
                g_gui_util.checkbox("Super Run");

                ImGui::SeparatorText("Vehicle");
                g_gui_util.checkbox("Auto Repair");
                g_gui_util.checkbox("Horn Boost");
                g_gui_util.checkbox("Rainbow Car");
                g_gui_util.checkbox("Vehicle Godmode");
                g_gui_util.checkbox("Vehicle Fly");

                ImGui::SeparatorText("Visual");
                g_gui_util.checkbox("Crosshair");

                ImGui::SeparatorText("Weapon");
                g_gui_util.checkbox("Drive Gun");
                g_gui_util.checkbox("Infinite Ammo");
                g_gui_util.checkbox("No Spread");
                g_gui_util.checkbox("Rapidfire");

                ImGui::SeparatorText("World");
                g_gui_util.checkbox("Drain Ocean");
                if (ImGui::Button("TEST NOTIFICATION")) notify("TEST", "TEST2");
                if (ImGui::Button("TEST LOG")) LOG(INFO) << "TESTING LOG";
                if (ImGui::Button("Use Default GUI"))
                {
                    if (lua_manager.load_script(default_script))
                        use_fallback_gui = false;
                }

                if (ImGui::Button("Try Reloading GUI"))
                {
                    const auto script = lua_manager.get_current_script();
                    if (!script.empty() && lua_manager.load_script(script))
                        use_fallback_gui = false;
                    else
                        LOG(WARNING) << "Failed to reload Lua GUI: " << lua_manager.get_last_error();
                }
            }
            ImGui::End();
        }

        //gui_designer.render();
        //handle_input();
        render_logger();
        if (!initialized)
        {
            process p = get_process(L"vodka.exe", { L"HONOS", L"OVERLAY",  L"HONOS Logger" });
            m_game_hwnd = p.main_hwnd;
        }
    }
}