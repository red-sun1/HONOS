#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class rainbow_car : public toggle_feature
    {
        float* speed;
        rainbow_controller r;
    public:
        using toggle_feature::toggle_feature;

        void on_initialization() override
        {
            speed = &g_feature_handler.register_local<float>(this->label(), "Speed", 1.0f);
        }

        void on_game_update() override
        {
            r.update(*speed);
            Vector3 c = r.GetV3();

            //VEHICLE::_SET_ENTITY_MATERIAL_TINT_RGB(self::veh, c.x, c.y, c.z); //this didnt work anyways
            GRAPHICS::_SET_LIGHTS_COLOR_FOR_ENTITY(self::veh, c.x, c.y, c.z);//idk why gta.gg names the first variable after vehicle the color one and why it is a int32 but this works so
            
            //look into me for having cars move out way as a feature VEHICLE::SET_VEHICLE_ACT_AS_IF_HAS_SIREN_ON(veh, s.vehGhostSiren);
            //should also add tp to waypoint GET_WAYPOINT_COORDS IS_WAYPOINT_ACTIVE GET_GROUND_Z_FOR_3D_COORD
            //add relationship stuff and criminal profile
            //PLAYER::SET_RELATIONSHIP_SCORE
            //_IS_VEHICLE_IN_SIREN_STATE
            //VEHICLE::SET_VEHICLE_SIREN
            
        }
    };

    inline rainbow_car* g_rainbow_car = new rainbow_car("Rainbow Car", "Car is gae.");
}