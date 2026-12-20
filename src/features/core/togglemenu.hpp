#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class toggle_menu : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            HWND main_hwnd = FindWindowA(NULL, "HONOS");
            HWND overlay_hwnd = FindWindowA(NULL, "OVERLAY");
            //if (GetAsyncKeyState(VK_INSERT) & 0x1)//todo use a hotkey, so controller can use it too. probably could move this all to a feature and run it in the game thread to catch a dedicated control combo PAD::IS_CONTROL_JUST_PRESSED(INPUT_SPRINT) && INPUT_MELEE

            static bool insert_was_pressed = false;
            const bool insert_is_pressed = (GetAsyncKeyState(VK_INSERT) & 0x8000) != 0;

            if (insert_is_pressed && !insert_was_pressed)
            {
                if (!g_gui.m_is_open)
                {
                    SetForegroundWindow(main_hwnd);
                    SetActiveWindow(main_hwnd);
                    SetFocus(main_hwnd);
                }
                else
                {
                    SetForegroundWindow(g_gui.m_game_hwnd);
                    SetActiveWindow(g_gui.m_game_hwnd);
                    SetFocus(g_gui.m_game_hwnd);
                }

                g_gui.m_is_open = !g_gui.m_is_open;
            }

            insert_was_pressed = insert_is_pressed;


            //handle overlay shit
            if (g_gui.m_is_open)//todo make sure the stuff dont appear if not wanted to show
            {
                SetWindowLong(main_hwnd, GWL_EXSTYLE, WS_EX_TOPMOST | WS_EX_LAYERED | WS_EX_TOOLWINDOW);//dont show in alttab
                SetWindowPos(main_hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);//keep focus
            }
            SetWindowLong(overlay_hwnd, GWL_EXSTYLE, WS_EX_TOPMOST | WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW);//not clickable, dont show in alttab
            SetWindowPos(overlay_hwnd, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);//set to top
        }
    };

    inline toggle_menu* g_toggle_menu = new toggle_menu("Toggle Menu", "Handle Menu Toggle.");
}