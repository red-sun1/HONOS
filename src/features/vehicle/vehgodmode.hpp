#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class vehicle_godmode : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            ENTITY::SET_ENTITY_INVINCIBLE(self::veh, true);
            VEHICLE::SET_DISABLE_VEHICLE_ENGINE_FIRES(self::veh, true);
            VEHICLE::SET_VEHICLE_ENGINE_HEALTH(self::veh, 100.f);
        }

        void on_disable() override
        {
            ENTITY::SET_ENTITY_INVINCIBLE(self::veh, false);
            VEHICLE::SET_DISABLE_VEHICLE_ENGINE_FIRES(self::veh, false);
        }
    };

    inline vehicle_godmode* g_vehicle_godmode = new vehicle_godmode("Vehicle Godmode", "Car never die.");
}
