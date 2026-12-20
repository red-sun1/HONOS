
#pragma once

#include "common.hpp"
#include "features/core/toggle_feature.hpp"
#include "features/core/execute_feature.hpp"
#include "game/natives.h"
#include "game/data/controls.hpp"

namespace menu
{
    enum class local_type : std::uint32_t
    {
        INT,
        FLOAT,
        DOUBLE,
        BOOL,
        STRING
    };

    using local_value = std::variant<
        int,
        float,
        double,
        bool,
        std::string
    >;

    struct local
    {
        std::string name;
        local_type type;
        local_value value;

        local(
            std::string name,
            local_type type,
            local_value value)
            : name(std::move(name)),
            type(type),
            value(std::move(value))
        {
        }
    };

    class feature_handler
    {
    private:
        std::map<std::string, local> m_local_map;

        static std::string make_local_key(
            std::string_view feature,
            std::string_view local_var)
        {
            return std::string(feature) + "/" + std::string(local_var);
        }

    public:
        std::vector<toggle_feature*> m_toggle_features;
        std::vector<execute_feature*> m_execute_features;

        static local_type get_local_type(const local_value& value);

        template<typename T>
        static constexpr local_type get_local_type()
        {
            using value_type = std::decay_t<T>;

            if constexpr (std::is_same_v<value_type, int>)
                return local_type::INT;
            else if constexpr (std::is_same_v<value_type, float>)
                return local_type::FLOAT;
            else if constexpr (std::is_same_v<value_type, double>)
                return local_type::DOUBLE;
            else if constexpr (std::is_same_v<value_type, bool>)
                return local_type::BOOL;
            else if constexpr (std::is_same_v<value_type, std::string>)
                return local_type::STRING;
            else
                static_assert(!sizeof(T), "Unsupported local type");
        }

        void initialize();
        void game_update();
        void menu_update();

        std::map<std::string, local>& locals()
        {
            return m_local_map;
        }

        const std::map<std::string, local>& locals() const
        {
            return m_local_map;
        }

        toggle_feature* get_togglefeature_from_label(std::string_view label);
        execute_feature* get_executefeature_from_label(std::string_view label);

        template<typename T>
        T* get_feature_from_label_type_specific(std::string_view label);

        template<typename T>
        T* get_feature_from_type();

        template<typename T>
        T& register_local(
            std::string_view feature,
            std::string_view local_var,
            T value);

        bool is_local_valid(
            std::string_view feature,
            std::string_view local_var) const;

        template<typename T>
        T& get_local(
            std::string_view feature,
            std::string_view local_var);

        template<typename T>
        void set_local(
            std::string_view feature,
            std::string_view local_var,
            T value);
    };

    inline feature_handler g_feature_handler;

    template<typename T>
    T& feature_handler::register_local(
        std::string_view feature,
        std::string_view local_var,
        T value)
    {
        using value_type = std::decay_t<T>;

        constexpr local_type type = get_local_type<value_type>();

        const std::string key = make_local_key(feature, local_var);

        auto it = m_local_map.find(key);

        if (it != m_local_map.end())
        {
            if (it->second.type != type ||
                !std::holds_alternative<value_type>(it->second.value))
            {
                throw std::runtime_error(
                    "Feature local registered with a different type: " + key
                );
            }

            return std::get<value_type>(it->second.value);
        }

        local_value stored_value = value_type(std::move(value));

        auto [result, inserted] = m_local_map.emplace(
            key,
            local{
                std::string(local_var),
                type,
                std::move(stored_value)
            }
        );

        return std::get<value_type>(result->second.value);
    }

    template<typename T>
    T& feature_handler::get_local(
        std::string_view feature,
        std::string_view local_var)
    {
        using value_type = std::decay_t<T>;

        const std::string key = make_local_key(feature, local_var);

        auto it = m_local_map.find(key);

        if (it == m_local_map.end())
        {
            throw std::runtime_error(
                "Feature local not registered: " + key
            );
        }

        if (!std::holds_alternative<value_type>(it->second.value))
        {
            throw std::runtime_error(
                "Feature local type mismatch: " + key
            );
        }

        return std::get<value_type>(it->second.value);
    }

    template<typename T>
    void feature_handler::set_local(
        std::string_view feature,
        std::string_view local_var,
        T value)
    {
        get_local<std::decay_t<T>>(feature, local_var) = std::move(value);
    }
}

namespace self
{
    inline Ped ped;
    inline Vehicle veh;
    inline Vector3 pos = { 0, 0, 0 };
    inline Player p;
}