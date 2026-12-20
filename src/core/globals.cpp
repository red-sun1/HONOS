
#include "globals.hpp"

#include "services/feature_handler/feature_handler.hpp"

#include <algorithm>
#include <fstream>
#include <iomanip>
#include <system_error>

namespace menu
{
    settings_manager::settings_manager()
    {
       // m_config_directory = g_file_manager.get_base_dir() / "Configs";
    }

    std::filesystem::path settings_manager::get_config_path(std::string_view name) const
    {
        LOG(INFO) << m_config_directory / (std::string(name) + ".json");
        return m_config_directory / (std::string(name) + ".json");
    }

    bool settings_manager::is_valid_name(
        std::string_view name) const
    {
        if (name.empty() || name == "." || name == "..")
            return false;

        if (name.find_first_of("/\\:*?\"<>|") != std::string_view::npos)
            return false;

        return true;
    }

    bool settings_manager::write_config_file(
        std::string_view name,
        const json& data)
    {
        if (!is_valid_name(name))
            return false;

        std::error_code ec;

        std::filesystem::create_directories(
            m_config_directory,
            ec
        );

        if (ec)
            return false;

        std::ofstream file(
            get_config_path(name),
            std::ios::out | std::ios::trunc
        );

        if (!file.is_open())
            return false;

        file << std::setw(4) << data;

        return file.good();
    }

    bool settings_manager::write_active_config()
    {
        std::error_code ec;

        std::filesystem::create_directories(
            m_config_directory,
            ec
        );

        if (ec)
            return false;

        std::ofstream file(
            m_config_directory / "active.txt",
            std::ios::out | std::ios::trunc
        );

        if (!file.is_open())
            return false;

        file << m_active_config;

        return file.good();
    }

    settings_manager::json settings_manager::serialize() const
    {
        json data;

        data["version"] = 1;
        data["features"] = json::object();

        for (toggle_feature* feature : g_feature_handler.m_toggle_features)
        {
            if (!feature)
                continue;

            const std::string feature_name(feature->label());

            json& feature_data = data["features"][feature_name];

            feature_data["enabled"] = feature->is_enabled();
            feature_data["locals"] = json::object();

            const std::string prefix = feature_name + "/";

            for (const auto& [key, value] : g_feature_handler.locals())
            {
                if (key.compare(0, prefix.size(), prefix) != 0)
                    continue;

                feature_data["locals"][value.name] =
                    std::visit(
                        [](const auto& stored_value) -> json
                        {
                            return stored_value;
                        },
                        value.value
                    );
            }
        }

        return data;
    }

    bool settings_manager::deserialize(const json& data)
    {
        try
        {
            if (!data.is_object() ||
                !data.contains("features") ||
                !data["features"].is_object())
            {
                return false;
            }

            const json& features = data["features"];

            for (toggle_feature* feature : g_feature_handler.m_toggle_features)
            {
                if (!feature)
                    continue;

                const std::string feature_name(feature->label());

                if (!features.contains(feature_name))
                    continue;

                const json& feature_data = features[feature_name];

                if (!feature_data.is_object())
                    continue;

                if (feature_data.contains("enabled") &&
                    feature_data["enabled"].is_boolean())
                {
                    feature->is_enabled() =
                        feature_data["enabled"].get<bool>();
                }

                if (!feature_data.contains("locals") ||
                    !feature_data["locals"].is_object())
                {
                    continue;
                }

                const json& locals = feature_data["locals"];

                const std::string prefix = feature_name + "/";

                for (auto& [key, stored_local] :
                    g_feature_handler.locals())
                {
                    if (key.compare(0, prefix.size(), prefix) != 0)
                        continue;

                    if (!locals.contains(stored_local.name))
                        continue;

                    const json& value = locals[stored_local.name];

                    if (std::holds_alternative<int>(stored_local.value))
                    {
                        if (value.is_number_integer())
                            std::get<int>(stored_local.value) = value.get<int>();
                    }
                    else if (std::holds_alternative<float>(stored_local.value))
                    {
                        if (value.is_number())
                            std::get<float>(stored_local.value) = value.get<float>();
                    }
                    else if (std::holds_alternative<double>(stored_local.value))
                    {
                        if (value.is_number())
                            std::get<double>(stored_local.value) = value.get<double>();
                    }
                    else if (std::holds_alternative<bool>(stored_local.value))
                    {
                        if (value.is_boolean())
                            std::get<bool>(stored_local.value) = value.get<bool>();
                    }
                    else if (std::holds_alternative<std::string>(stored_local.value))
                    {
                        if (value.is_string())
                            std::get<std::string>(stored_local.value) = value.get<std::string>();
                    }
                }
            }

            return true;
        }
        catch (const std::exception&)
        {
            return false;
        }
    }

    bool settings_manager::initialize()
    {
        m_config_directory = g_file_manager.get_base_dir() / "Configs";

        std::error_code ec;

        std::filesystem::create_directories(
            m_config_directory,
            ec
        );

        if (ec)
            return false;

        std::ifstream active_file(
            m_config_directory / "active.txt"
        );

        if (active_file.is_open())
        {
            std::string active_name;

            std::getline(active_file, active_name);

            if (is_valid_name(active_name) &&
                load_config(active_name))
            {
                return true;
            }
        }

        if (std::filesystem::exists(get_config_path("Default")))
            return load_config("Default");

        return save_config("Default");
    }

    bool settings_manager::save_config(std::string_view name)
    {
        if (!is_valid_name(name))
            return false;

        json data = serialize();

        if (!write_config_file(name, data))
            return false;

        m_active_config = name;

        if (!write_active_config())
            return false;

        m_last_saved = std::move(data);

        return true;
    }

    bool settings_manager::load_config(std::string_view name)
    {
        if (!is_valid_name(name))
            return false;

        std::ifstream file(get_config_path(name));

        if (!file.is_open())
            return false;

        try
        {
            json data = json::parse(file);

            if (!deserialize(data))
                return false;

            m_active_config = name;

            if (!write_active_config())
                return false;

            m_last_saved = serialize();

            return true;
        }
        catch (const std::exception&)
        {
            return false;
        }
    }

    void settings_manager::update()
    {
        if (m_active_config.empty())
            return;

        json current = serialize();

        if (current == m_last_saved)
            return;

        if (write_config_file(m_active_config, current))
            m_last_saved = std::move(current);
    }

    std::vector<std::string> settings_manager::get_configs() const
    {
        std::vector<std::string> configs;

        std::error_code ec;

        if (!std::filesystem::exists(m_config_directory, ec))
            return configs;

        for (const auto& entry :
            std::filesystem::directory_iterator(m_config_directory, ec))
        {
            if (ec)
                break;

            if (!entry.is_regular_file())
                continue;

            if (entry.path().extension() != ".json")
                continue;

            configs.push_back(entry.path().stem().string());
        }

        std::sort(configs.begin(), configs.end());

        return configs;
    }

    const std::string& settings_manager::get_active_config() const
    {
        return m_active_config;
    }
}
