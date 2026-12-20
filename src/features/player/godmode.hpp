#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class godmode : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            ENTITY::SET_ENTITY_INVINCIBLE(self::ped, true);
        }

        void on_disable() override
        {
            ENTITY::SET_ENTITY_INVINCIBLE(self::ped, false);
        }
    };

    inline godmode* g_godmode = new godmode("Godmode", "Prevents the local player from taking damage.");
}
