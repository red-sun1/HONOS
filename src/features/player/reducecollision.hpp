#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class reduce_collision : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            //test what override is
            PED::SET_PED_CAPSULE(self::ped, .001f, true);
        }

        void on_disable() override
        {
            PED::SET_PED_CAPSULE(self::ped, 1.0f, false);
        }
    };

    inline reduce_collision* g_reduce_collision = new reduce_collision("Reduce Collision", "Don't collide with some stuff.");
}
