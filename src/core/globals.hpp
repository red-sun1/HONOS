
#pragma once

#include <nlohmann/json.hpp>

#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

namespace menu
{
    class settings_manager
    {
    private:
        using json = nlohmann::json;

        std::filesystem::path m_config_directory;
        std::string m_active_config;
        json m_last_saved;

        std::filesystem::path get_config_path(
            std::string_view name) const;

        bool is_valid_name(std::string_view name) const;
        bool write_config_file(
            std::string_view name,
            const json& data);

        bool write_active_config();

        json serialize() const;
        bool deserialize(const json& data);

    public:
        settings_manager();

        bool initialize();

        bool save_config(std::string_view name);
        bool load_config(std::string_view name);

        void update();

        std::vector<std::string> get_configs() const;

        const std::string& get_active_config() const;
    };

    inline settings_manager g_settings;
}