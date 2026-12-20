#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class no_spread : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            PED::SET_PED_ACCURACY(self::ped, 100);
            //PED::_SET_PED_TEMPORARY_ACCURACY(self::ped, 100.f, 1);//last param should be seconds
        }
    };

    inline no_spread* g_no_spread = new no_spread("No Spread", "Always shoot center.");
}
