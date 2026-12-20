#include "lua_manager.hpp"
#include "bindings/gui_bindings.hpp"
#include "gui_designer.hpp"

#include <algorithm>
#include <fstream>
#include <stdexcept>

namespace menu
{
    void lua_manager::initialize()
    {
        std::error_code ec;
        std::filesystem::create_directories(get_scripts_root(), ec);

        lua = std::make_unique<sol::state>();
        lua->open_libraries(sol::lib::base, sol::lib::package, sol::lib::string, sol::lib::table, sol::lib::math, sol::lib::os);

        bindings = std::make_unique<gui_bindings>();
        bindings->initialize(*lua, false);
        register_include_script(*lua);

        const auto default_path = get_scripts_root() / "default.lua";
        std::ofstream dfile(default_path, std::ios::binary | std::ios::out);
        if (dfile.is_open())
            dfile << gui_designer.default_lua();
        const auto ex_main = get_scripts_root() / "example_lua.lua";
        std::ofstream exm(ex_main, std::ios::binary | std::ios::out);
        if (exm.is_open())
            exm << gui_designer.default_lua();
        const auto help_main = get_scripts_root() / "helpers.lua";
        std::ofstream hel(help_main, std::ios::binary | std::ios::out);
        if (hel.is_open())
            hel << gui_designer.example_helpers();
        const auto helpers_path = get_scripts_root() / "example_helpers.lua";
        std::ofstream file(helpers_path, std::ios::binary | std::ios::out);
        if (file.is_open())
            file << gui_designer.example_helpers();


        LOG(INFO) << "Lua manager initialized";
    }

    std::filesystem::path lua_manager::get_scripts_root() const
    {
        const char* appdata = std::getenv("APPDATA");

        if (!appdata)
            return std::filesystem::current_path() / "HONOS";

        return std::filesystem::path(appdata) / "TheGreenBandit" / "HONOS";
    }

    bool lua_manager::load_script(const fs::path& path)
    {
        last_error.clear();
        pending_script.reset();
        script_stack.clear();

        std::error_code ec;
        fs::path resolved = fs::weakly_canonical(path, ec);

        if (ec || !fs::is_regular_file(resolved))
        {
            last_error = "Failed to find Lua script: " + path.string();
            return false;
        }

        auto new_lua = std::make_unique<sol::state>();
        auto new_bindings = std::make_unique<menu::gui_bindings>();

        new_lua->open_libraries(sol::lib::base, sol::lib::package, sol::lib::string, sol::lib::table, sol::lib::math, sol::lib::os);

        new_bindings->initialize(*new_lua, false);
        register_include_script(*new_lua);

        if (!execute_file(*new_lua, resolved, script_stack, last_error))
        {
            script_stack.clear();
            LOG(WARNING) << "Lua execution error: " << last_error;
            return false;
        }

        sol::object render_object = (*new_lua)["render"];

        if (!render_object.valid() || !render_object.is<sol::protected_function>())
        {
            script_stack.clear();
            last_error = "Lua script does not define a render() function.";
            return false;
        }

        lua = std::move(new_lua);
        bindings = std::move(new_bindings);
        current_script = resolved;

        script_stack.clear();
        save_selection();

        LOG(INFO) << "Loaded Lua GUI: " << current_script.string();

        return true;
    }

    bool lua_manager::load_saved_script(const fs::path& fallback)
    {
        fs::path saved_script;

        {
            std::ifstream file(get_selection_file(), std::ios::binary);

            std::string saved_name;
            if (file.is_open() && std::getline(file, saved_name) && !saved_name.empty())
            {
                fs::path relative = fs::u8path(saved_name);

                if (!relative.is_absolute() && !relative.has_root_name() && relative.filename() == relative)
                    saved_script = fallback.parent_path() / relative;
            }
        }

        if (!saved_script.empty() && fs::exists(saved_script))
        {
            if (load_script(saved_script))
                return true;

            LOG(WARNING) << "Saved GUI could not be loaded: " << last_error;
        }

        return load_script(fallback);
    }

    bool lua_manager::render()
    {
        last_error.clear();

        if (!lua)
        {
            last_error = "Lua state is not initialized.";
            return false;
        }

        sol::object render_object = (*lua)["render"];

        if (!render_object.valid() || !render_object.is<sol::protected_function>())
        {
            last_error = "render() does not exist.";
            return false;
        }

        bool render_success = false;

        {
            script_stack.push_back(current_script);

            struct stack_guard
            {
                std::vector<fs::path>& stack;
                ~stack_guard() { stack.pop_back(); }
            } guard{ script_stack };

            try
            {
                sol::protected_function render = render_object;
                sol::protected_function_result result = render();

                if (!result.valid())
                {
                    sol::error error = result;
                    last_error = error.what();
                    LOG(WARNING) << "Lua render error: " << last_error;
                }
                else
                    render_success = true;
            }
            catch (const std::exception& e)
            {
                LOG(INFO) << "FAILED RENDER LUA: " << e.what();
                render_success = false;
            }
        }

        if (pending_script.has_value())
        {
            fs::path requested_script = *pending_script;
            pending_script.reset();

            if (!load_script(requested_script))
                LOG(WARNING) << "Failed to switch GUI: " << last_error;
        }

        return render_success;
    }

    bool lua_manager::request_script_switch(const std::string& script_name)
    {
        if (script_name.empty())
            return false;

        std::filesystem::path relative = std::filesystem::u8path(script_name);

        if (relative.is_absolute() || relative.has_root_name() || relative.has_root_directory())
            return false;

        std::error_code ec;
        auto root = std::filesystem::weakly_canonical(get_scripts_root(), ec);

        if (ec)
            return false;

        auto resolved = std::filesystem::weakly_canonical(root / relative, ec);

        if (ec || !std::filesystem::is_regular_file(resolved) || resolved.extension() != ".lua")
            return false;

        auto root_it = root.begin();
        auto path_it = resolved.begin();

        for (; root_it != root.end(); ++root_it, ++path_it)
        {
            if (path_it == resolved.end())
                return false;

            auto a = root_it->wstring();
            auto b = path_it->wstring();

            std::transform(a.begin(), a.end(), a.begin(), ::towlower);
            std::transform(b.begin(), b.end(), b.begin(), ::towlower);

            if (a != b)
                return false;
        }

        pending_script = resolved;
        return true;
    }

    std::vector<std::string> lua_manager::get_gui_scripts() const
    {
        std::vector<std::string> scripts;
        const auto root = get_scripts_root();

        std::error_code ec;

        if (!std::filesystem::exists(root, ec))
            return scripts;

        for (const auto& entry : std::filesystem::recursive_directory_iterator(root, std::filesystem::directory_options::skip_permission_denied, ec))
        {
            if (ec)
            {
                ec.clear();
                continue;
            }

            if (!entry.is_regular_file() || entry.path().extension() != ".lua")
                continue;

            auto relative = std::filesystem::relative(entry.path(), root, ec);

            if (!ec)
                scripts.push_back(relative.generic_string());

            ec.clear();
        }

        std::sort(scripts.begin(), scripts.end());

        return scripts;
    }

    std::string lua_manager::get_current_gui_script() const
    {
        std::error_code ec;
        auto relative = std::filesystem::relative(current_script, get_scripts_root(), ec);

        return ec ? std::string{} : relative.generic_string();
    }

    bool lua_manager::execute_file(sol::state_view lua, const fs::path& path, std::vector<fs::path>& script_stack, std::string& error)
    {
        std::error_code ec;
        fs::path resolved = fs::weakly_canonical(path, ec);

        if (ec || !fs::is_regular_file(resolved))
        {
            error = "Failed to find Lua script: " + path.string();
            return false;
        }

        if (std::find(script_stack.begin(), script_stack.end(), resolved) != script_stack.end())
        {
            error = "Circular Lua include detected: " + resolved.string();
            return false;
        }

        script_stack.push_back(resolved);

        struct stack_guard
        {
            std::vector<fs::path>& stack;
            ~stack_guard() { stack.pop_back(); }
        } guard{ script_stack };

        sol::load_result load_result = lua.load_file(resolved.string());

        if (!load_result.valid())
        {
            sol::error lua_error = load_result;
            error = lua_error.what();
            return false;
        }

        sol::protected_function script = load_result;
        sol::protected_function_result result = script();

        if (!result.valid())
        {
            sol::error lua_error = result;
            error = lua_error.what();
            return false;
        }

        return true;
    }

    void lua_manager::register_include_script(sol::state& lua)
    {
        lua.set_function("include_script", [this](sol::this_state this_lua, const std::string& relative_path)
            {
                if (script_stack.empty())
                    throw std::runtime_error("include_script() called outside a script.");

                fs::path include_path = fs::u8path(relative_path);

                if (include_path.is_absolute() || include_path.has_root_name() || include_path.has_root_directory())
                    throw std::runtime_error("include_script() requires a relative path.");

                fs::path resolved = script_stack.back().parent_path() / include_path;

                std::string error;

                if (!execute_file(sol::state_view(this_lua), resolved, script_stack, error))
                    throw std::runtime_error(error);
            });
    }

    fs::path lua_manager::get_selection_file() const
    {
        LOG(INFO) << g_file_manager.get_base_dir() / "gui_script.txt";
        return g_file_manager.get_base_dir() / "gui_script.txt";
    }

    bool lua_manager::save_selection() const
    {
        if (current_script.empty())
            return false;

        std::ofstream file(get_selection_file(), std::ios::binary | std::ios::trunc);

        if (!file.is_open())
            return false;

        file << current_script.filename().string();

        return static_cast<bool>(file);
    }

    std::string lua_manager::get_last_error() const
    {
        return last_error;
    }

    fs::path lua_manager::get_current_script() const
    {
        return current_script;
    }
}