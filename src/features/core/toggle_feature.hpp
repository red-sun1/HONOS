
#pragma once

#include "common.hpp"

#include <string_view>

namespace menu
{
    class toggle_feature
    {
    public:
        bool m_toggle = false;
        bool m_last_state = false;
        int m_hotkey = 0xFF;

        std::string_view m_name;
        std::string_view m_description;

        virtual void on_initialization() {}
        virtual void on_game_update() {}
        virtual void on_menu_update() {}
        virtual void on_overlay() {}
        virtual void on_enable() {}
        virtual void on_disable() {}

        toggle_feature(std::string_view name, std::string_view description);

        bool& is_enabled();
        bool& last_state();
        std::string_view& label();
        std::string_view& description();
        int& hotkey();

        virtual ~toggle_feature() = default;
    };
}
