#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class auto_repair : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            VEHICLE::SET_VEHICLE_FIXED(self::veh);
            VEHICLE::SET_VEHICLE_ENGINE_HEALTH(self::veh, 100.0f);
            
            for (int i = 0; i < 8; ++i)
            {
                if (VEHICLE::IS_VEHICLE_TYRE_BURST(self::veh, i, false))//0x0522993D57192214
                {
                    VEHICLE::SET_VEHICLE_TYRE_FIXED(self::veh, i); //0xE96DF8FD94B93678
                    VEHICLE::RESET_VEHICLE_WHEELS(self::veh, true); //0x6C3A3CC588007F74
                }
            }
            VEHICLE::SET_VEHICLE_DIRT_LEVEL(self::veh, 0.0f);
            //VEHICLE::_SET_VEHICLE_SHADER_DIRT_LEVEL(self::veh, 0.0f); //0xAB0EAE71BC5183FC
        }
    };

    inline auto_repair* g_auto_repair = new auto_repair("Auto Repair", "Car never stop working.");
}
//todo, should infinite gas be in here or should it be its own thing.
//void SET_VEHICLE_TYRES_CAN_BURST(Vehicle vehicle, BOOL toggle);