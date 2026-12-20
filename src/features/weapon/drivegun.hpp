#pragma once

#include "services/feature_handler/feature_handler.hpp"
#include "util/entity.hpp"
#include "game/data/controls.hpp"

namespace menu
{
    class drive_gun : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            Entity e = {};

            //this native is a bit wonky, use control pad instead with is aim pressed and is shoot just pressed
            if (!PED::IS_PED_SHOOTING(self::ped))
                return;
            else
            {
                PLAYER::GET_ENTITY_PLAYER_IS_FREE_AIMING_AT(PLAYER::GET_PLAYER_INDEX(), &e);
                LOG(INFO) << "IS SHOOTING";
            }

            VEHICLE::SET_VEHICLE_ENGINE_ON(e, true, true, 0);
            VEHICLE::SET_VEHICLE_DOORS_LOCKED(e, false);
            Ped driver = VEHICLE::GET_PED_IN_VEHICLE_SEAT(e, -1);

            if (driver)
            {
                if (VEHICLE::GET_PED_IN_VEHICLE_SEAT(e, 0))
                    PED::SET_PED_INTO_VEHICLE(driver, e, 1);
                else
                    PED::SET_PED_INTO_VEHICLE(driver, e, 0);
                LOG(INFO) << "ATTEMPTING TO SET PED IN VEHICLE";
                PED::SET_PED_INTO_VEHICLE(self::ped, e, -1);
            }
            else
            {
                LOG(INFO) << "ATTEMPTING TO SET PED IN VEHICLE 2";
                PED::SET_PED_INTO_VEHICLE(self::ped, e, -1);
            }
        }
    };

    inline drive_gun* g_drive_gun = new drive_gun("Drive Gun", "Aim n drive.");
}