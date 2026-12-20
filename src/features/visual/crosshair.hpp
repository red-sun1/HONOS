#pragma once

#include "services/feature_handler/feature_handler.hpp"
#include "util/gui_util.hpp"

namespace menu
{
    class crosshair : public toggle_feature
    {
        float* size = nullptr;
        bool* use_circle = nullptr;

    public:
        using toggle_feature::toggle_feature;

        void on_initialization() override
        {
            size = &g_feature_handler.register_local<float>(this->label(), "Size", 10.0f);
            use_circle = &g_feature_handler.register_local<bool>(this->label(), "Use Circle", false);
        }

        void on_overlay() override
        {
            if (!size || !use_circle)
                return;

            ImVec2 screen = g_gui_util.get_screen_size();
            ImVec2 center(screen.x / 2.0f, screen.y / 2.0f);

            ImU32 color = ImGui::ColorConvertFloat4ToU32(ImVec4(1, 1, 1, 1));

            if (!*use_circle)
                ImGui::GetWindowDrawList()->AddCircle(center, *size, color);
            else
            {
                ImGui::GetWindowDrawList()->AddCircle(center, *size, color);
                ImGui::GetWindowDrawList()->AddCircle(center, *size / 2.0f, color);
            }
        }
    };

    inline crosshair* g_crosshair = new crosshair("Crosshair", "Testing crosshair");
}