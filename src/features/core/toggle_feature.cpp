#include "toggle_feature.hpp"
#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
    toggle_feature::toggle_feature(std::string_view name, std::string_view description) : m_name(name), m_description(description)
    {
        g_feature_handler.m_toggle_features.push_back(this);
    }

    bool& toggle_feature::is_enabled() { return m_toggle; }
    bool& toggle_feature::last_state() { return m_last_state; }
    std::string_view& toggle_feature::label() { return m_name; }
    std::string_view& toggle_feature::description() { return m_description; }
    int& toggle_feature::hotkey() { return m_hotkey; }
}