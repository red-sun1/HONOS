#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class infinite_ammo : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            WEAPON::SET_PED_INFINITE_AMMO(self::ped, true, 0);
            WEAPON::_SET_PED_INFINITE_AMMO_CLIP(self::ped, true);
        }

        void on_disable() override
        {
            WEAPON::SET_PED_INFINITE_AMMO(self::ped, false, 0);
            WEAPON::_SET_PED_INFINITE_AMMO_CLIP(self::ped, false);
        }
    };

    inline infinite_ammo* g_infinite_ammo = new infinite_ammo("Infinite Ammo", "Never run outta ammo.");
}
