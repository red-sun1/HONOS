#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    inline bool inputting()
    {
        return (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_RIGHT_ONLY)) ||
            PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_LEFT_ONLY)) ||
            PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_UP_ONLY)) ||
            PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_DOWN_ONLY)));
    }

    class vehicle_fly : public toggle_feature//todo, vehicle shouldnt be able to roll over while flying, fix that
    {
        float* speed;
        float* speedlr;
        bool* stoponrelease;
    public:

        using toggle_feature::toggle_feature;

        void on_initialization() override
        {
            speed = &g_feature_handler.register_local<float>(this->label(), "Fly Speed", 50.0f);
            speedlr = &g_feature_handler.register_local<float>(this->label(), "Fly Speed L/R", 25.0f);
            stoponrelease = &g_feature_handler.register_local<bool>(this->label(), "Stop On Release", false);
        }

        void on_game_update() override
        {
            Vector3 rotv = ENTITY::GET_ENTITY_ROTATION(self::veh, 2);
            Vector3 rot = CAMERA::GET_GAMEPLAY_CAM_ROT(2);//this works here but not in hornboost, need to fix that
            Vector3 vel = ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(self::veh, { 0.f, *speed, 0.f }) - ENTITY::GET_ENTITY_COORDS(self::veh, true);
            Vector3 vellr = ENTITY::GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(self::veh, { *speedlr, 0.f, 0.f }) - ENTITY::GET_ENTITY_COORDS(self::veh, true);

            ENTITY::SET_ENTITY_ROTATION(self::veh, { rot.x, rotv.y, rot.z }, 2, 0);
            Vector3 v;
            if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_UP_ONLY))) //this becomes sprint in car, probably change me
                v = Vector3(vel.x, vel.y, vel.z);

            if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_DOWN_ONLY)))//this becomes ctrl in car, probably change me
                v = Vector3(-vel.x, -vel.y, -vel.z);

            if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_LEFT_ONLY)))
                v = Vector3(-vellr.x, -vellr.y, -vellr.z);

            if (PAD::IS_CONTROL_PRESSED(0, C(INPUT_MOVE_RIGHT_ONLY)))
                v = Vector3(vellr.x, vellr.y, vellr.z);

            if (*stoponrelease && !inputting())
                ENTITY::SET_ENTITY_VELOCITY(self::veh, Vector3(0, 0, 0));
            else if (inputting())
                ENTITY::SET_ENTITY_VELOCITY(self::veh, v);
        }
    };

    inline vehicle_fly* g_vehicle_fly = new vehicle_fly("Vehicle Fly", "Car go fly.");
}
