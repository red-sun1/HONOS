#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class infinite_stamina : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            PED::_RESTORE_PED_STAMINA(self::ped, PED::_GET_PED_MAX_STAMINA(self::ped));
            PLAYER::_PLAYER_SET_BREATH_PERCENT_REMAINING(self::p, 100);
        }
    };

    inline infinite_stamina* g_infinite_stamina = new infinite_stamina("Infinite Stamina", "No out breath :).");
}
