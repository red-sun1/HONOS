#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class drain_ocean : public toggle_feature
    {
    public:
        using toggle_feature::toggle_feature;

        void on_game_update() override
        {
            WATER::_OVERRIDE_OCEAN_BEAUFORT_SCALE(-2555, true);
        }

        void on_disable() override
        {
            WATER::_OVERRIDE_OCEAN_BEAUFORT_SCALE(0, false);
        }
    };

    inline drain_ocean* g_drain_ocean = new drain_ocean("Drain Ocean", "Explore the depths.");
}
