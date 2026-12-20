#pragma once

#include <cstdint>
#include <sol/sol.hpp>
#include <imgui.h>

namespace menu
{
    struct gui_draw_list
    {
        enum class type
        {
            background,
            foreground,
            window
        };

        type target = type::background;

        ImDrawList* get() const
        {
            if (!ImGui::GetCurrentContext())
                return nullptr;

            switch (target)
            {
            case type::background:
                return ImGui::GetBackgroundDrawList();

            case type::foreground:
                return ImGui::GetForegroundDrawList();

            case type::window:
                return ImGui::GetWindowDrawList();
            }

            return nullptr;
        }
    };

    struct gui_io
    {

    };

    class gui_bindings
    {
    private:
        sol::table Gui;
        sol::state* lua_state = nullptr;
        bool preview = false;

    public:
        void initialize(sol::state& lua, bool is_preview = false);
        void register_icon_bindings(sol::state& lua);
    };
}
