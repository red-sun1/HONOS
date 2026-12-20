#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class super_run : public toggle_feature
    {
        float* speed;
        float* top_speed;
    public:
        using toggle_feature::toggle_feature;

        void on_initialization() override
        {
            speed = &g_feature_handler.register_local<float>(this->label(), "Acceleration", 1.0f);
            top_speed = &g_feature_handler.register_local<float>(this->label(), "Top Speed", 20.0f);
        }

        void on_game_update() override
        {
            static float force = 0.f;

            if (PAD::IS_CONTROL_PRESSED(1, C(INPUT_SPRINT)) && !PED::IS_PED_IN_ANY_VEHICLE(self::ped, false, 0, 0))
            {
                if (force < *top_speed)
                    force += *speed;

                const Vector3 forward = ENTITY::GET_ENTITY_FORWARD_VECTOR(self::ped);
                const Vector3 applied_force = {forward.x * force, forward.y * force, 0.f};
                //look into different force types, so far 1 is linear and stops immediately/returns to normal speed once u let go
                ENTITY::APPLY_FORCE_TO_ENTITY(self::ped, 1, applied_force, Vector3(0.f, 0.f, 0.f), 0, false, true, true, false, false);
            }
            else
                force = 0.f;
        }
    };

    inline super_run* g_super_run = new super_run("Super Run", "Run quick dude.");
}
 