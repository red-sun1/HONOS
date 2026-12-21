#pragma once

#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    class drain_ocean : public toggle_feature
    {
        float* water_height;
    public:
        using toggle_feature::toggle_feature;

        void on_initialization()
        {
            water_height = &g_feature_handler.register_local<float>(this->label(), "Water Height", 1.0f);
        }

        void on_game_update() override
        {
            WATER::_SET_GLOBAL_WATER_HEIGHT_OFFSET(*water_height);
            WATER::SET_CALMED_WAVE_HEIGHT_SCALER(*water_height);
        }

        void on_disable() override
        {
            WATER::_SET_GLOBAL_WATER_HEIGHT_OFFSET(0.f);
        }
    };

    inline drain_ocean* g_drain_ocean = new drain_ocean("Drain Ocean", "Explore the depths.");
}
