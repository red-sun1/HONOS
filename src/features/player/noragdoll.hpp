#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class no_ragdoll : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;//todo hook taskjump constructor like gtav to completely disable it.

        void on_game_update() override
        {
            PED::SET_PED_CAN_RAGDOLL(self::ped, false);
            PED::SET_PED_CAN_RAGDOLL_FROM_PLAYER_IMPACT(self::ped, false);
            PED::_SET_PED_RAGDOLL_ON_COLLISION(self::ped, false);
            PED::_SET_PED_SUPPRESS_LOW_LOD_RAGDOLL(self::ped, true);
            PED::_SET_PED_TO_DISABLE_RAGDOLL(self::ped, true);
        }
    };

    inline no_ragdoll* g_no_ragdoll = new no_ragdoll("No Ragdoll", "No floppy dude.");
}
