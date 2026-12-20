#include "feature_handler.hpp"
#include "game/files/invoker.hpp"

namespace menu
{
    void feature_handler::initialize()
    {
        for (toggle_feature* feature : m_toggle_features)
        {
            if (feature)
                feature->on_initialization();
        }

        for (execute_feature* feature : m_execute_features)
        {
            if (feature)
                feature->on_initialization();
        }
    }

    void feature_handler::game_update()
    {
        if (!NativeInvoker::IsInitialized())
            return;

        self::ped = NativeInvoker::GetCurrentPlayerPed();
        if (self::ped)
            self::veh = PED::GET_VEHICLE_PED_IS_USING(self::ped, 0);
        if (self::ped)
            self::pos = ENTITY::GET_ENTITY_COORDS(self::ped, false);
        self::p = PLAYER::GET_PLAYER_INDEX();

        for (toggle_feature* feature : m_toggle_features)
        {
            if (!feature)
                continue;
            if (feature->label() == "Toggle Menu")//this should always be on, if someone goes into the saved settings, finds this hidden feature and tries toggling it it will automatically retoggle itself.
            {
                feature->last_state() = true;
                feature->is_enabled() = true;
            }
                
            if (feature->is_enabled() && !feature->last_state())
                feature->on_enable();

            if (!feature->is_enabled() && feature->last_state())
                feature->on_disable();

            feature->last_state() = feature->is_enabled();

            if (feature->is_enabled())
                feature->on_game_update();
        }

        for (execute_feature* feature : m_execute_features)
        {
            if (!feature)
                continue;

            if (feature->ready_for_action())
            {
                feature->action();
                feature->ready_for_action() = false;
            }             
        }
    }

    void feature_handler::menu_update()
    {
        for (toggle_feature* feature : m_toggle_features)
        {
            if (feature)
                feature->on_menu_update();
        }

        g_settings.update();
    }

    toggle_feature* feature_handler::get_togglefeature_from_label(std::string_view label)
    {
        for (toggle_feature* feature : m_toggle_features)
        {
            if (feature && feature->label() == label)
                return feature;
        }

        return nullptr;
    }

    execute_feature* feature_handler::get_executefeature_from_label(std::string_view label)
    {
        for (execute_feature* feature : m_execute_features)
        {
            if (feature && feature->label() == label)
                return feature;
        }

        return nullptr;
    }

    bool feature_handler::is_local_valid(std::string_view feature, std::string_view local_var) const
    {
        return m_local_map.find(make_local_key(feature, local_var)) != m_local_map.end();
    }

    local_type feature_handler::get_local_type(const local_value& value)
    {
        return std::visit([](const auto& stored_value) -> local_type
            {
                return get_local_type<std::decay_t<decltype(stored_value)>>();
            }, value);
    }
}