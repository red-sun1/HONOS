#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class never_wanted : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override//this setup is probably overkill
        {
            PLAYER::SET_MAX_WANTED_LEVEL(0);
            PLAYER::CLEAR_PLAYER_WANTED_LEVEL(self::ped);
            PLAYER::_SET_DISABLE_PLAYER_WANTED_LEVEL(self::ped, true);
            LAW::_SUPPRESS_LAW_REACTIONS_TO_PED(self::ped, true);
            LAW::_SUPPRESS_WITNESS_REPORTS_FOR_PED(self::ped, true);
            LAW::_SET_WANTED_SUPPRESSED(true);
            LAW::_SET_FORCE_LAW_IGNORE_PED(self::ped, true);
            LAW::_SET_FORCE_SUPPRESS_INCIDENTS(true);
            LAW::_SET_INVESTIGATIONS_SUPPRESSED(true);
            PED::SET_CREATE_RANDOM_COPS(false);
        }

        void on_disable() override
        {
            PLAYER::SET_MAX_WANTED_LEVEL(6);
            PLAYER::_SET_DISABLE_PLAYER_WANTED_LEVEL(self::ped, false);
            LAW::_SUPPRESS_LAW_REACTIONS_TO_PED(self::ped, false);
            LAW::_SUPPRESS_WITNESS_REPORTS_FOR_PED(self::ped, false);
            LAW::_SET_FORCE_LAW_IGNORE_PED(self::ped, false);
            LAW::_SET_FORCE_SUPPRESS_INCIDENTS(false);
            LAW::_SET_INVESTIGATIONS_SUPPRESSED(false);
            PED::SET_CREATE_RANDOM_COPS(true);
            LAW::_SET_WANTED_SUPPRESSED(false);
        }
    };

    inline never_wanted* g_never_wanted = new never_wanted("Never Wanted", "No cop.");
}
