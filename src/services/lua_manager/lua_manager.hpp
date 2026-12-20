#pragma once

#include "sol/sol.hpp"
#include "common.hpp"
#include "bindings/gui_bindings.hpp"

#include <memory>
#include <optional>

namespace menu
{
    class lua_manager
    {
    private:
        std::unique_ptr<sol::state> lua;
        std::unique_ptr<gui_bindings> bindings;

        fs::path current_script;
        std::vector<fs::path> script_stack;
        std::optional<fs::path> pending_script;

        std::string last_error;

        fs::path get_selection_file() const;
        bool save_selection() const;
        void register_include_script(sol::state& lua);

    public:
        void initialize();
        std::filesystem::path get_scripts_root() const;
        bool load_script(const fs::path& path);
        bool load_saved_script(const fs::path& fallback);

        bool render();

        bool request_script_switch(const std::string& script);
        std::vector<std::string> get_gui_scripts() const;
        std::string get_current_gui_script() const;

        bool execute_file(sol::state_view lua, const fs::path& path, std::vector<fs::path>& script_stack, std::string& error);

        std::string get_last_error() const;
        fs::path get_current_script() const;
    } inline lua_manager;
}