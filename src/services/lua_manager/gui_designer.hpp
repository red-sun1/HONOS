#pragma once

#include <sol/sol.hpp>
#include <imgui.h>
#include <filesystem>
#include <string>
#include <vector>
#include <chrono>
#include <unordered_map>
#include <memory>
#include "bindings/gui_bindings.hpp"
#include "renderer/gui/gui.hpp"
#include "renderer/renderer.hpp"

namespace menu
{
    class gui_designer
    {
    private:
        bool designer_open = false;
        bool auto_reload = true;
        bool source_changed = false;
        bool preview_valid = false;
        std::filesystem::path projects_root;
        std::filesystem::path project_path;
        std::filesystem::path script_path;
        std::string project_name = "MyProject";
        std::string source;
        std::string last_source;
        std::string last_error;
        std::vector<char> editor_buffer;
        std::chrono::steady_clock::time_point last_edit;
        sol::state preview_lua;
        sol::protected_function preview_render;
        std::unique_ptr<gui_bindings> preview_bindings;
        std::unordered_map<std::string, std::unique_ptr<image>> image_cache;
        std::vector<std::filesystem::path> preview_script_stack;

        void render_toolbar();
        void render_editor();
        void render_preview();
        void render_error();
        bool load_file();
        bool save_file();
        bool reload_preview();
        bool execute_preview();
        void set_source(const std::string& value);
        bool create_project(const std::filesystem::path& path);
        bool open_project(const std::filesystem::path& path);
        bool import_png(const std::filesystem::path& path);
        void clear_image_cache();
        std::filesystem::path resolve_project_path(const std::string& relative_path) const;
        std::uintptr_t load_image(const std::string& relative_path);

    public:
        void initialize();
        void open();
        void close();
        bool is_open() const;
        void render();
        std::string get_source() const;
        std::string default_lua();
        std::string default_helpers();
        std::string example_lua();
        std::string example_helpers();
        void set_source_external(const std::string& value);
        std::uintptr_t load_image_handle(const std::string& relative_path);
        ID3D11ShaderResourceView* resolve_image_handle(std::uintptr_t handle) const;

        ~gui_designer();
    } inline gui_designer;
}