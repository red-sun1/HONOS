#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class infinite_focus : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            PLAYER::_SPECIAL_ABILITY_SET_DISABLED(self::ped, self::p, false);
            PLAYER::_CHANGE_PED_SPECIAL_ABILITY_METER(self::ped, 0, 100, 0, 0); //this is unknown in gta6.gg, would have to manually add it as unnamed 0x8C63A2329E25363C
        }
    };

    inline infinite_focus* g_infinite_focus = new infinite_focus("Infinite Focus", "No out mind melt :).");
}
