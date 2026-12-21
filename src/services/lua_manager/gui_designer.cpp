#include "gui_designer.hpp"
#include "common.hpp"
#include "bindings/gui_bindings.hpp"
#include "lua_manager.hpp"
#include <shobjidl.h>
#include <shlobj.h>

namespace menu
{
    //temp
    gui_designer::~gui_designer() = default;

    void save_last_project(const std::filesystem::path& projects_root, const std::filesystem::path& project_path)
    {
        std::wofstream file(projects_root / "last_project.txt", std::ios::trunc);

        if (file.is_open())
            file << project_path.wstring();
    }

    std::filesystem::path default_projects_root()
    {
        const char* appdata = std::getenv("APPDATA");
        if (!appdata)
            return std::filesystem::current_path() / "MyLuaProjects";
        return std::filesystem::path(appdata) / "TheGreenBandit" / "HONOS" / "Projects";
    }

    std::filesystem::path choose_folder(const wchar_t* title)
    {
        const HRESULT com_result = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
        const bool uninitialize_com = SUCCEEDED(com_result);
        IFileDialog* dialog = nullptr;
        std::filesystem::path selected;

        HRESULT hr = CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&dialog));
        if (FAILED(hr))
        {
            if (uninitialize_com) CoUninitialize();
            return selected;
        }

        DWORD options = 0;
        if (SUCCEEDED(dialog->GetOptions(&options)))
            dialog->SetOptions(options | FOS_PICKFOLDERS | FOS_FORCEFILESYSTEM | FOS_PATHMUSTEXIST);

        dialog->SetTitle(title);
        if (SUCCEEDED(dialog->Show(nullptr)))
        {
            IShellItem* item = nullptr;
            if (SUCCEEDED(dialog->GetResult(&item)))
            {
                PWSTR path = nullptr;
                if (SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path)))
                {
                    selected = path;
                    CoTaskMemFree(path);
                }
                item->Release();
            }
        }

        dialog->Release();
        if (uninitialize_com) CoUninitialize();
        return selected;
    }

    std::filesystem::path choose_png()
    {
        const HRESULT com_result = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
        const bool uninitialize_com = SUCCEEDED(com_result);
        IFileDialog* dialog = nullptr;
        std::filesystem::path selected;

        HRESULT hr = CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&dialog));
        if (FAILED(hr))
        {
            if (uninitialize_com) CoUninitialize();
            return selected;
        }

        COMDLG_FILTERSPEC filters[] = { { L"PNG images", L"*.png" }, { L"All Files", L"*.*" } };
        dialog->SetFileTypes(2, filters);
        dialog->SetFileTypeIndex(1);
        dialog->SetTitle(L"Import PNG image");

        if (SUCCEEDED(dialog->Show(nullptr)))
        {
            IShellItem* item = nullptr;
            if (SUCCEEDED(dialog->GetResult(&item)))
            {
                PWSTR path = nullptr;
                if (SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path)))
                {
                    selected = path;
                    CoTaskMemFree(path);
                }
                item->Release();
            }
        }

        dialog->Release();
        if (uninitialize_com) CoUninitialize();
        return selected;
    }

    bool path_is_within(const std::filesystem::path& root, const std::filesystem::path& candidate)
    {
        auto root_it = root.begin();
        auto candidate_it = candidate.begin();

        for (; root_it != root.end(); ++root_it, ++candidate_it)
        {
            if (candidate_it == candidate.end())
                return false;

            auto a = root_it->wstring();
            auto b = candidate_it->wstring();
            std::transform(a.begin(), a.end(), a.begin(), ::towlower);
            std::transform(b.begin(), b.end(), b.begin(), ::towlower);

            if (a != b)
                return false;
        }

        return true;
    }

    std::string gui_designer::example_helpers()
    {
        return R"lua(
Menu = Menu or {}

function Menu.section(title, icon)
    Gui.Spacing()
    Menu.accent_text((icon or "") .. "  " .. title)
    Gui.Separator()
    Gui.Spacing()
end

function Menu.render_gui_selection()
    Gui.SeparatorText("GUI SCRIPT")

    local scripts = Gui.GetGuiScripts()
    local current = Gui.GetCurrentGuiScript()
    local current_index = 0

    for i, script in ipairs(scripts) do
        if script == current then
            current_index = i - 1
            break
        end
    end

    if #scripts == 0 then
        Gui.Text("No Lua scripts found.")
        return
    end

    local selected_index = Gui.Combo("Active GUI", current_index, scripts)

    if selected_index ~= current_index then
        local selected_script = scripts[selected_index + 1]

        if selected_script then
            if Gui.SetGuiScript(selected_script) then
                Gui.Text("Switching to: " .. selected_script)
            else
                Gui.Text("Failed to select: " .. selected_script)
            end
        end
    end
end
)lua";
    }

    std::string gui_designer::default_helpers()
    {
        return R"lua(
Menu = Menu or {}

function Menu.section(title, icon)
    Gui.Spacing()
    Gui.Text((icon or "") .. "  " .. title)
    Gui.Separator()
    Gui.Spacing()
end

function Menu.render_gui_selection()
    Gui.SeparatorText("GUI SCRIPT")

    local scripts = Gui.GetGuiScripts()
    local current = Gui.GetCurrentGuiScript()
    local current_index = 0

    for i, script in ipairs(scripts) do
        if script == current then
            current_index = i - 1
            break
        end
    end

    if #scripts == 0 then
        Gui.Text("No Lua scripts found.")
        return
    end

    local selected_index = Gui.Combo("Active GUI", current_index, scripts)

    if selected_index ~= current_index then
        local selected_script = scripts[selected_index + 1]

        if selected_script then
            if Gui.SetGuiScript(selected_script) then
                Gui.Text("Switching to: " .. selected_script)
            else
                Gui.Text("Failed to select: " .. selected_script)
            end
        end
    end
end
)lua";
    }
    //DO NOT FORGET TO UPDATE LUA WITH NEW FEATURES
    std::string gui_designer::default_lua()//cleanup this and move stuff to the helpers
    {
        return R"lua(
include_script("helpers.lua")

local initialized = false
local selected_config = 0
local config_name = "default"
local config_items = {}
local last_config_refresh = 0.0
local selected_tab = 1
local tab_names = { "PLAYER", "VEHICLE", "WEAPON", "VISUAL", "WORLD", "CONFIG", "TOOLS" }

local gold_bright = { 1.00, 0.78, 0.30, 1.00 }
local gold_mid = { 0.78, 0.55, 0.16, 1.00 }
local gold_dim = { 0.43, 0.34, 0.18, 1.00 }
local text_main = { 0.88, 0.88, 0.86, 1.00 }
local text_muted = { 0.48, 0.49, 0.50, 1.00 }

local function set_color(index, color)
    Gui.SetStyleColor(index, color[1], color[2], color[3], color[4])
end

local function local_slider(feature, name, min, max)
    local value = Gui.GetLocal(feature, name, "float")
    value = Gui.SliderFloat(name, value, min, max)
    Gui.SetLocal(feature, name, value, "float")
end

local function local_checkbox(feature, name)
    local value = Gui.GetLocal(feature, name, "bool")
    value = Gui.Checkbox(name, value)
    Gui.SetLocal(feature, name, value, "bool")
end

local function setup_style()
    Gui.StyleColorsDark()

    set_color(Gui.Col.WindowBg,       { 0.035, 0.037, 0.041, 1.00 })
    set_color(Gui.Col.ChildBg,        { 0.050, 0.052, 0.057, 1.00 })
    set_color(Gui.Col.PopupBg,        { 0.045, 0.047, 0.052, 0.99 })
    set_color(Gui.Col.Border,         { 0.20, 0.17, 0.11, 1.00 })
    set_color(Gui.Col.BorderShadow,   { 0.00, 0.00, 0.00, 0.00 })
    set_color(Gui.Col.FrameBg,        { 0.085, 0.087, 0.091, 1.00 })
    set_color(Gui.Col.FrameBgHovered, { 0.15, 0.13, 0.09, 1.00 })
    set_color(Gui.Col.FrameBgActive,  { 0.20, 0.16, 0.09, 1.00 })
    set_color(Gui.Col.Button,         { 0.12, 0.105, 0.075, 1.00 })
    set_color(Gui.Col.ButtonHovered,  { 0.28, 0.21, 0.105, 1.00 })
    set_color(Gui.Col.ButtonActive,   { 0.36, 0.26, 0.11, 1.00 })
    set_color(Gui.Col.Header,         { 0.16, 0.13, 0.085, 1.00 })
    set_color(Gui.Col.HeaderHovered,  { 0.27, 0.20, 0.105, 1.00 })
    set_color(Gui.Col.HeaderActive,   { 0.34, 0.25, 0.12, 1.00 })
    set_color(Gui.Col.CheckMark,      gold_bright)
    set_color(Gui.Col.SliderGrab,     gold_mid)
    set_color(Gui.Col.SliderGrabActive, gold_bright)
    set_color(Gui.Col.Text,           text_main)
    set_color(Gui.Col.TextDisabled,   text_muted)

    Gui.SetWindowRounding(7.0)
    Gui.SetChildRounding(5.0)
    Gui.SetFrameRounding(4.0)
    Gui.SetPopupRounding(5.0)
    Gui.SetScrollbarRounding(5.0)
    Gui.SetGrabRounding(4.0)
    Gui.SetTabRounding(4.0)
    initialized = true
end

local function packed(color)
    return Gui.ColorConvertFloat4ToU32(color[1], color[2], color[3], color[4])
end

local function gradient_line(draw, x, y, width, thickness)
    local segments = 48
    for i = 0, segments - 1 do
        local t0 = i / segments
        local t1 = (i + 1) / segments
        local r0 = gold_bright[1] + (gold_dim[1] - gold_bright[1]) * t0
        local g0 = gold_bright[2] + (gold_dim[2] - gold_bright[2]) * t0
        local b0 = gold_bright[3] + (gold_dim[3] - gold_bright[3]) * t0
        local r1 = gold_bright[1] + (gold_dim[1] - gold_bright[1]) * t1
        local g1 = gold_bright[2] + (gold_dim[2] - gold_bright[2]) * t1
        local b1 = gold_bright[3] + (gold_dim[3] - gold_bright[3]) * t1
        draw:AddLine(x + width * t0, y, x + width * t1, y,
            Gui.ColorConvertFloat4ToU32(r0, g0, b0, 1.0), thickness)
    end
end

local function mix(a, b, t)
    return a + (b - a) * t
end

local function title_color(position, time)
    local wave = (position - time * 0.48) % 1.0
    local pulse = (math.sin(wave * math.pi * 2.0) + 1.0) * 0.5
    local r = mix(gold_dim[1], gold_bright[1], pulse)
    local g = mix(gold_dim[2], gold_bright[2], pulse)
    local b = mix(gold_dim[3], gold_bright[3], pulse)
    return r, g, b
end

local function draw_title()
    local time = Gui.GetTime()

    local letters = { "H", "O", "N", "O", "S" }

    for i = 1, #letters do
        local r, g, b = title_color((i - 1) / #letters, time)
        Gui.TextColored(r, g, b, 1.0, letters[i])

        if i < #letters then
            Gui.SameLine()
        end
    end

    local remaining = Gui.GetContentRegionAvail().x
    Gui.SameLine()
    Gui.Dummy(math.max(0.0, remaining - 31.0), 1.0)
    Gui.SameLine()

    set_color(Gui.Col.Button, { 0.10, 0.075, 0.045, 1.0 })
    set_color(Gui.Col.ButtonHovered, { 0.42, 0.12, 0.09, 1.0 })
    set_color(Gui.Col.ButtonActive, { 0.55, 0.15, 0.10, 1.0 })

    Gui.Button("X", 28.0, 24.0)

    set_color(Gui.Col.Button, { 0.12, 0.105, 0.075, 1.00 })
    set_color(Gui.Col.ButtonHovered, { 0.28, 0.21, 0.105, 1.00 })
    set_color(Gui.Col.ButtonActive, { 0.36, 0.26, 0.11, 1.00 })
end

local function draw_navigation()
    local spacing = 7.0
    local available = Gui.GetContentRegionAvail().x
    local width = (available - spacing * (#tab_names )) / #tab_names

    for i = 1, #tab_names do
        if i > 1 then Gui.SameLine() end

        if selected_tab == i then
            set_color(Gui.Col.Button, { 0.34, 0.24, 0.095, 1.0 })
            set_color(Gui.Col.ButtonHovered, { 0.44, 0.32, 0.13, 1.0 })
            set_color(Gui.Col.ButtonActive, { 0.52, 0.38, 0.15, 1.0 })
        else
            set_color(Gui.Col.Button, { 0.065, 0.068, 0.073, 1.0 })
            set_color(Gui.Col.ButtonHovered, { 0.15, 0.13, 0.095, 1.0 })
            set_color(Gui.Col.ButtonActive, { 0.23, 0.18, 0.105, 1.0 })
        end

        if Gui.Button(tab_names[i], width, 36.0) then
            selected_tab = i
        end
    end

    set_color(Gui.Col.Button, { 0.12, 0.105, 0.075, 1.00 })
    set_color(Gui.Col.ButtonHovered, { 0.28, 0.21, 0.105, 1.00 })
    set_color(Gui.Col.ButtonActive, { 0.36, 0.26, 0.11, 1.00 })
end

local function section_label(label)
    Gui.Spacing()
    Gui.TextColored(gold_mid[1], gold_mid[2], gold_mid[3], 1.0, label)
    local p = Gui.GetCursorScreenPos()
    local avail = Gui.GetContentRegionAvail()
    gradient_line(Gui.GetWindowDrawList(), p.x, p.y + 3.0, avail.x, 1.0)
    Gui.Spacing()
end

local function feature_button(label)
    Gui.ExecuteFeature(label)
end

local function refresh_configs()
    config_items = Gui.GetConfigs()
    if #config_items == 0 then
        selected_config = 0
        return
    end

    local active = Gui.GetActiveConfig()
    selected_config = 0
    for i = 1, #config_items do
        if config_items[i] == active then
            selected_config = i - 1
            break
        end
    end
end

function render()
    if not initialized then
        setup_style()
    end

    Gui.SetNextWindowSize(760.0, 610.0, Gui.Cond.Once)

    local flags = Gui.WindowFlags.NoCollapse | Gui.WindowFlags.NoTitleBar

    if Gui.Begin("HONOS", flags) then
        draw_title()

        Gui.Spacing()
        Gui.Spacing()

        local header_pos = Gui.GetCursorScreenPos()
        local header_avail = Gui.GetContentRegionAvail()

        gradient_line(
            Gui.GetWindowDrawList(),
            header_pos.x,
            header_pos.y,
            header_avail.x,
            2.0
        )

        Gui.Dummy(1.0, 9.0)

        draw_navigation()

        Gui.Spacing()

        local nav_pos = Gui.GetCursorScreenPos()
        local nav_avail = Gui.GetContentRegionAvail()

        gradient_line(
            Gui.GetWindowDrawList(),
            nav_pos.x,
            nav_pos.y,
            nav_avail.x,
            1.0
        )

        Gui.Spacing()

        local content_height = math.max(0.0, Gui.GetContentRegionAvail().y)

        local content_visible = Gui.BeginChild(
            "##honos_content",
            0.0,
            content_height,
            false,
            0
        )

        if content_visible then
            if selected_tab == 1 then
                section_label("PLAYER PROTECTION")

                Gui.ToggleFeature("Godmode")
                Gui.ToggleFeature("Never Wanted")
                Gui.ToggleFeature("No Ragdoll")
                Gui.ToggleFeature("Reduce Collision")

                section_label("MOVEMENT & ABILITIES")

                Gui.ToggleFeature("Noclip")
	local_slider("Noclip", "Speed", 1.0, 100.0)
	local_slider("Noclip", "Speed U/D", 1.0, 100.0)
                Gui.ToggleFeature("Super Run")
	local_slider("Super Run", "Acceleration", .1, 10.0)
	local_slider("Super Run", "Top Speed", 1.0, 200.0)
                Gui.ToggleFeature("Super Man")
                Gui.ToggleFeature("Infinite Stamina")
                Gui.ToggleFeature("Infinite Focus")

            elseif selected_tab == 2 then
                section_label("VEHICLE CONTROL")

                Gui.ToggleFeature("Vehicle Godmode")
                Gui.ToggleFeature("Vehicle Fly")
	local_slider("Vehicle Fly", "Fly Speed", 1.0, 100.0)
	local_slider("Vehicle Fly", "Fly Speed L/R", 1.0, 100.0)
	local_checkbox("Vehicle Fly", "Stop On Release")
                Gui.ToggleFeature("Horn Boost")
	local_slider("Horn Boost", "Boost Speed", 1.0, 100.0)
	local_checkbox("Horn Boost", "Use Camera Direction")
                Gui.ToggleFeature("Auto Repair")
                Gui.ToggleFeature("Rainbow Car")
    	local_slider("Rainbow Car", "Speed", 1.0, 25.0)

            elseif selected_tab == 3 then
                section_label("WEAPON MODIFIERS")

                Gui.ToggleFeature("Infinite Ammo")
                Gui.ToggleFeature("Rapidfire")
                Gui.ToggleFeature("No Spread")
                Gui.ToggleFeature("Drive Gun")

            elseif selected_tab == 4 then
                section_label("VISUAL OPTIONS")

                Gui.ToggleFeature("Crosshair")
	local_slider("Crosshair", "Size", 1.0, 100.0)
	local_checkbox("Crosshair", "Use Circle")
            elseif selected_tab == 5 then
                section_label("WORLD STUFF")
                Gui.ToggleFeature("Drain Ocean")
	local_slider("Drain Ocean", "Water Height", -500, 500)
            elseif selected_tab == 6 then
                section_label("CONFIGURATION")

    	config_name = Gui.InputText("Config Name", config_name) or config_name

   	 if Gui.Button("Save Config", 140, 32) then
     	   Gui.SaveConfig(config_name)
    	end

    	Gui.SameLine()

    	if Gui.Button("Load Config", 140, 32) then
   	     Gui.LoadConfig(config_name)
    	end

   	 section_label("AVAILABLE CONFIGS")

    	local active_config = Gui.GetActiveConfig()
   	 local configs = Gui.GetConfigs()

    	for _, name in ipairs(configs) do
     	   if name == active_config then
    	        Gui.Text(">> " .. name .. " (Active)")
    	    else
    	        if Gui.Button(name, 140, 28) then
      	          Gui.LoadConfig(name)
     	           config_name = name
      	      end
      	  end
 	end

            elseif selected_tab == 7 then
                section_label("MENU TOOLS")
	            Menu.render_gui_selection()
                if Gui.Button("Open GUI designer", 190.0, 34.0) then
                    Gui.ToggleDesigner()
                end

                Gui.TextDisabled("Open the Lua designer to preview and edit layouts.")
            end
        end

        Gui.EndChild()
    end

    Gui.End()
end

)lua";
    }

    std::string gui_designer::example_lua()
    {
        return R"lua(
include_script("example_helpers.lua")

local username = "Test"
local enabled = true
local notifications = true
local volume = 75

local accent = {
    0.20,
    0.85,
    0.40,
    1.00
}

local initialized = false

local function setup_style()
    Gui.StyleColorsDark()

    -- Window
    Gui.SetStyleColor(Gui.Col.WindowBg, 0.045, 0.050, 0.055, 1.0)
    Gui.SetStyleColor(Gui.Col.ChildBg, 0.060, 0.065, 0.070, 1.0)
    Gui.SetStyleColor(Gui.Col.PopupBg, 0.055, 0.060, 0.065, 0.98)

    -- Borders
    Gui.SetStyleColor(Gui.Col.Border, 0.15, 0.18, 0.17, 1.0)
    Gui.SetStyleColor(Gui.Col.BorderShadow, 0.0, 0.0, 0.0, 0.0)

    -- Inputs
    Gui.SetStyleColor(Gui.Col.FrameBg, 0.085, 0.095, 0.095, 1.0)
    Gui.SetStyleColor(Gui.Col.FrameBgHovered, 0.11, 0.14, 0.12, 1.0)
    Gui.SetStyleColor(Gui.Col.FrameBgActive, 0.12, 0.17, 0.14, 1.0)

    -- Buttons
    Gui.SetStyleColor(Gui.Col.Button, 0.075, 0.25, 0.13, 1.0)
    Gui.SetStyleColor(Gui.Col.ButtonHovered, 0.10, 0.45, 0.20, 1.0)
    Gui.SetStyleColor(Gui.Col.ButtonActive, 0.06, 0.30, 0.12, 1.0)

    -- Headers
    Gui.SetStyleColor(Gui.Col.Header, 0.075, 0.25, 0.13, 1.0)
    Gui.SetStyleColor(Gui.Col.HeaderHovered, 0.10, 0.45, 0.20, 1.0)
    Gui.SetStyleColor(Gui.Col.HeaderActive, 0.06, 0.30, 0.12, 1.0)

    -- Green controls
    Gui.SetStyleColor(Gui.Col.CheckMark, 0.25, 0.95, 0.45, 1.0)
    Gui.SetStyleColor(Gui.Col.SliderGrab, 0.15, 0.65, 0.30, 1.0)
    Gui.SetStyleColor(Gui.Col.SliderGrabActive, 0.25, 0.90, 0.40, 1.0)

    -- Text
    Gui.SetStyleColor(Gui.Col.Text, 0.90, 0.92, 0.92, 1.0)
    Gui.SetStyleColor(Gui.Col.TextDisabled, 0.42, 0.45, 0.45, 1.0)

    -- Rounded style
    Gui.SetWindowRounding(10.0)
    Gui.SetChildRounding(8.0)
    Gui.SetFrameRounding(6.0)
    Gui.SetPopupRounding(8.0)
    Gui.SetScrollbarRounding(8.0)
    Gui.SetGrabRounding(6.0)
    Gui.SetTabRounding(6.0)

    initialized = true
end

function render()
    if not initialized then
        setup_style()
    end

    Gui.SetNextWindowSize(520, 430, Gui.Cond.Once)

    -- Needs to be titled honos, otherwise opening menu wont work correctly.
    if Gui.Begin("HONOS", Gui.WindowFlags.NoCollapse | Gui.WindowFlags.NoTitleBar) then
        Gui.TextColored(
            accent[1],
            accent[2],
            accent[3],
            accent[4],
            "Lua Menu Default"
        )

        Gui.SameLine()
        if Gui.Button("X") then
            Gui.Close()
        end

        Gui.TextDisabled("Bruh")
        Gui.Separator()
        Gui.Spacing()

        Gui.TextColored(0.55, 0.58, 0.60, 1.0, "Self")

        Gui.Spacing()

        username = Gui.InputText("Gay", username)

        Gui.Spacing()

        Gui.TextColored(0.55, 0.58, 0.60, 1.0, "SETTINGS")

        Gui.Spacing()

        Gui.ToggleFeature("Godmode")
        enabled = Gui.Checkbox("One", enabled)
        notifications = Gui.Checkbox("Two", notifications)

        if Gui.Button("Toggle Designer", 120, 32) then
            Gui.ToggleDesigner()
        end

        Menu.render_gui_selection()

        volume = Gui.SliderInt("Int Slider", volume, 0, 100)

        Gui.Spacing()

        -- Appearance
        Gui.TextColored(0.55, 0.58, 0.60, 1.0, "APPEARANCE")

        Gui.Spacing()

        accent = Gui.ColorEdit4(
            "Color",
            accent[1],
            accent[2],
            accent[3],
            accent[4],
            Gui.ColorFlags.NoInputs
        )
    end

    Gui.End()
end
)lua";
    }

    void gui_designer::initialize()
    {
        projects_root = default_projects_root();

        std::error_code ec;
        std::filesystem::create_directories(projects_root, ec);

        std::filesystem::path last_project;

        {
            std::wifstream file(projects_root / "last_project.txt");
            std::wstring saved_path;

            if (file.is_open() && std::getline(file, saved_path) && !saved_path.empty())
                last_project = saved_path;
        }

        if (!last_project.empty() && open_project(last_project))
            return;

        auto default_project = projects_root / "MyProject";

        if (std::filesystem::exists(default_project / "project.json"))
        {
            open_project(default_project);
            return;
        }

        if (!std::filesystem::exists(default_project))
            create_project(default_project);
        else
            open_project(default_project);
    }

    void gui_designer::open()
    {
        designer_open = true;
    }

    void gui_designer::close()
    {
        designer_open = false;
    }

    bool gui_designer::is_open() const
    {
        return designer_open;
    }

    void gui_designer::render()
    {
        if (!designer_open)
            return;

        ImGui::SetNextWindowSize(ImVec2(1200.f, 750.f), ImGuiCond_FirstUseEver);
        if (!ImGui::Begin("Lua GUI Designer", &designer_open))
        {
            ImGui::End();
            return;
        }

        render_toolbar();
        ImGui::Separator();

        float footer_height = last_error.empty() ? 0.f : 100.f;
        ImVec2 available = ImGui::GetContentRegionAvail();
        if (footer_height > 0.f)
            available.y -= footer_height;

        ImGui::BeginChild("DesignerContent", available, false);
        render_editor();
        ImGui::SameLine();
        render_preview();
        ImGui::EndChild();

        if (!last_error.empty())
            render_error();

        ImGui::End();
    }

    void gui_designer::render_toolbar()
    {
        if (ImGui::Button("New Project"))
        {
            auto parent = choose_folder(L"Select a parent folder for the new project");
            if (!parent.empty())
            {
                auto name = std::string("MyProject");
                auto path = parent / name;
                int suffix = 1;
                while (std::filesystem::exists(path))
                    path = parent / (name + std::to_string(++suffix));
                create_project(path);
            }
        }

        ImGui::SameLine();
        if (ImGui::Button("Open Project"))
        {
            auto path = choose_folder(L"Open Lua GUI Project");
            if (!path.empty())
                open_project(path);
        }

        ImGui::SameLine();
        if (ImGui::Button("Import PNG"))
        {
            auto path = choose_png();
            if (!path.empty())
                import_png(path);
        }

        ImGui::SameLine();
        if (ImGui::Button("Save"))
            save_file();

        ImGui::SameLine();
        if (ImGui::Button("Reload"))
            load_file();

        ImGui::SameLine();
        if (ImGui::Checkbox("Live Preview", &auto_reload) && auto_reload)
            reload_preview();

        ImGui::Text("Project: %s", project_path.empty() ? "(none)" : project_path.string().c_str());
        ImGui::Text("Script: %s", script_path.empty() ? "(none)" : script_path.string().c_str());
    }

    void gui_designer::render_editor()
    {
        ImVec2 size = ImGui::GetContentRegionAvail();
        size.x *= 0.5f;
        ImGui::BeginChild("LuaEditor", size, true);
        ImGui::Text("Lua");
        ImGui::Separator();

        ImVec2 editor_size = ImGui::GetContentRegionAvail();
        if (editor_buffer.empty())
        {
            editor_buffer.resize(std::max<size_t>(16384, 1024 * 1024));
            editor_buffer[0] = '\0';
        }

        if (ImGui::InputTextMultiline("##LuaSource", editor_buffer.data(), editor_buffer.size(), editor_size, ImGuiInputTextFlags_AllowTabInput))
        {
            source = std::string(editor_buffer.data());
            source_changed = true;
            last_edit = std::chrono::steady_clock::now();
        }

        ImGui::EndChild();

        if (source_changed && auto_reload)
        {
            auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now() - last_edit).count();
            if (elapsed >= 250 && reload_preview())
                source_changed = false;
        }
    }

    void gui_designer::render_preview()
    {
        ImVec2 size = ImGui::GetContentRegionAvail();
        ImGui::BeginChild("LuaPreview", size, true);
        ImGui::Text("Preview");
        ImGui::Separator();

        if (!preview_valid)
        {
            ImGui::TextColored(ImVec4(1.f, 0.25f, 0.25f, 1.f), "Preview unavailable");
            ImGui::EndChild();
            return;
        }

        ImGui::PushStyleColor(ImGuiCol_ChildBg, ImVec4(0.055f, 0.06f, 0.065f, 1.f));
        ImVec2 preview_size = ImGui::GetContentRegionAvail();
        ImGui::BeginChild("PreviewCanvas", preview_size, true);
        execute_preview();
        ImGui::EndChild();
        ImGui::PopStyleColor();
        ImGui::EndChild();
    }

    void gui_designer::render_error()
    {
        ImGui::BeginChild("LuaError", ImVec2(0.f, 90.f), true);
        ImGui::TextColored(ImVec4(1.f, 0.25f, 0.25f, 1.f), "Lua Error");
        ImGui::TextWrapped("%s", last_error.c_str());
        ImGui::SameLine();
        if (ImGui::Button("Copy Error")) ImGui::SetClipboardText(last_error.c_str());
        ImGui::EndChild();
    }

    bool gui_designer::create_project(const std::filesystem::path& path)
    {
        try
        {
            std::filesystem::create_directories(path / "assets");
            std::ofstream manifest(path / "project.json", std::ios::binary | std::ios::trunc);
            manifest << "{\n  \"name\": \"" << path.filename().string() << "\",\n  \"entry\": \"main.lua\",\n  \"version\": 1\n}\n";
            if (!manifest)
            {
                last_error = "Failed to write project.json.";
                return false;
            }
            manifest.close();

            std::ofstream script(path / "main.lua", std::ios::binary | std::ios::trunc);
            script << default_lua();
            if (!script)
            {
                last_error = "Failed to write main.lua.";
                return false;
            }

            return open_project(path);
        }
        catch (const std::exception& e)
        {
            last_error = e.what();
            return false;
        }
    }

    bool gui_designer::open_project(const std::filesystem::path& path)
    {
        try
        {
            auto root = std::filesystem::weakly_canonical(path);
            if (!std::filesystem::is_directory(root))
            {
                last_error = "Selected project path is not a directory.";
                return false;
            }

            auto manifest = root / "project.json";
            auto entry = root / "main.lua";
            if (!std::filesystem::exists(manifest) || !std::filesystem::exists(entry))
            {
                last_error = "Project folder must contain project.json and main.lua. Use New Project to create a project.";
                return false;
            }

            clear_image_cache();
            project_path = root;
            script_path = entry;
            project_name = root.filename().string();
            last_error.clear();
            load_file();
            save_last_project(projects_root, project_path);
            return true;
        }
        catch (const std::exception& e)
        {
            last_error = e.what();
            return false;
        }
    }

    bool gui_designer::import_png(const std::filesystem::path& path)
    {
        if (project_path.empty())
        {
            last_error = "Open or create a project before importing images.";
            return false;
        }

        try
        {
            if (!std::filesystem::is_regular_file(path) || path.extension() != ".png" && path.extension() != ".PNG")
            {
                last_error = "Please select a PNG file.";
                return false;
            }

            auto assets = project_path / "assets";
            std::filesystem::create_directories(assets);
            auto destination = assets / path.filename();
            std::error_code equivalent_error;
            if (std::filesystem::exists(destination) && std::filesystem::equivalent(path, destination, equivalent_error) && !equivalent_error)
            {
                last_error = "That PNG is already in the project's assets folder.";
                return false;
            }

            std::filesystem::copy_file(path, destination, std::filesystem::copy_options::overwrite_existing);
            last_error = "Imported: assets/" + path.filename().string();
            return true;
        }
        catch (const std::exception& e)
        {
            last_error = e.what();
            return false;
        }
    }

    bool gui_designer::load_file()
    {
        last_error.clear();
        if (script_path.empty())
        {
            last_error = "No project is open.";
            return false;
        }

        std::ifstream file(script_path, std::ios::binary);
        if (!file.is_open())
        {
            last_error = "Failed to open Lua file: " + script_path.string();
            return false;
        }

        std::string loaded((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
        source = std::move(loaded);
        set_source(source);
        source_changed = false;
        return reload_preview();
    }

    bool gui_designer::save_file()
    {
        if (script_path.empty())
        {
            last_error = "No project is open.";
            return false;
        }

        std::ofstream file(script_path, std::ios::binary | std::ios::trunc);
        if (!file.is_open())
        {
            last_error = "Failed to open Lua file for writing.";
            return false;
        }

        file.write(source.data(), static_cast<std::streamsize>(source.size()));
        file.close();
        if (!file)
        {
            last_error = "Failed to write Lua file.";
            return false;
        }

        last_source = source;
        source_changed = false;
        LOG(INFO) << "Lua GUI saved to: " + script_path.string();
        return reload_preview();
    }

    bool gui_designer::reload_preview()
    {
        last_error.clear();
        sol::state new_lua;
        new_lua.open_libraries(sol::lib::base, sol::lib::package, sol::lib::string, sol::lib::table, sol::lib::math, sol::lib::os);
        auto new_bindings = std::make_unique<gui_bindings>();
        new_bindings->initialize(new_lua, true);
        new_lua.set_function("include_script", [this](sol::this_state this_lua, const std::string& relative_path)
            {
                if (preview_script_stack.empty())
                    throw std::runtime_error("include_script() called outside a script.");

                std::filesystem::path include_path = std::filesystem::u8path(relative_path);

                if (include_path.is_absolute() || include_path.has_root_name() || include_path.has_root_directory())
                    throw std::runtime_error("include_script() requires a relative path.");

                auto resolved = preview_script_stack.back().parent_path() / include_path;

                std::string error;
                if (!lua_manager.execute_file(sol::state_view(this_lua), resolved, preview_script_stack, error))
                    throw std::runtime_error(error);
            });

        sol::load_result result = new_lua.load(source);
        if (!result.valid())
        {
            sol::error error = result;
            last_error = error.what();
            LOG(WARNING) << "Lua preview load error: " + last_error;
            return false;
        }

        preview_script_stack.clear();
        preview_script_stack.push_back(script_path);

        sol::protected_function script = result;
        sol::protected_function_result script_result = script();

        preview_script_stack.clear();
        if (!script_result.valid())
        {
            sol::error error = script_result;
            last_error = error.what();
            LOG(WARNING) << "Lua preview execution error: " << last_error;
            return false;
        }

        sol::object render_object = new_lua["render"];
        if (!render_object.valid() || !render_object.is<sol::protected_function>())
        {
            last_error = "render() was not found in the Lua script.";
            return false;
        }

        sol::protected_function new_render = render_object.as<sol::protected_function>();
        preview_lua = std::move(new_lua);
        preview_bindings = std::move(new_bindings);
        preview_render = std::move(new_render);
        preview_valid = true;
        last_source = source;
        return true;
    }

    bool gui_designer::execute_preview()
    {
        if (!preview_valid)
            return false;

        preview_script_stack.clear();
        preview_script_stack.push_back(script_path);

        sol::protected_function_result result = preview_render();

        preview_script_stack.clear();

        if (!result.valid())
        {
            sol::error error = result;
            last_error = error.what();
            preview_valid = false;
            LOG(WARNING) << "Lua preview render error: " << last_error;
            return false;
        }

        return true;
    }

    void gui_designer::set_source(const std::string& value)
    {
        source = value;
        const size_t required_size = std::max<size_t>(source.size() + 16384, 1024 * 1024);
        editor_buffer.assign(required_size, '\0');
        if (!source.empty())
            std::memcpy(editor_buffer.data(), source.data(), source.size());
    }

    void gui_designer::set_source_external(const std::string& value)
    {
        set_source(value);
        source_changed = true;
        last_edit = std::chrono::steady_clock::now();
    }

    std::string gui_designer::get_source() const
    {
        return source;
    }

    std::filesystem::path gui_designer::resolve_project_path(const std::string& relative_path) const
    {
        if (project_path.empty() || relative_path.empty())
            return {};

        std::filesystem::path relative = std::filesystem::u8path(relative_path);
        if (relative.is_absolute() || relative.has_root_name() || relative.has_root_directory())
            return {};

        std::error_code ec;
        auto root = std::filesystem::weakly_canonical(project_path, ec);
        if (ec)
            return {};
        auto candidate = std::filesystem::weakly_canonical(root / relative, ec);
        if (ec)
            return {};

        if (!path_is_within(root, candidate) || candidate == root)
            return {};

        return candidate;
    }

    std::uintptr_t gui_designer::load_image(const std::string& relative_path)
    {
        auto resolved = resolve_project_path(relative_path);
        if (resolved.empty() || !std::filesystem::is_regular_file(resolved))
        {
            last_error = "image path is invalid or missing: " + relative_path;
            return 0;
        }

        auto extension = resolved.extension().wstring();
        std::transform(extension.begin(), extension.end(), extension.begin(), ::towlower);
        if (extension != L".png")
        {
            last_error = "Only PNG images are supported: " + relative_path;
            return 0;
        }

        auto key = resolved.string();
        auto found = image_cache.find(key);
        if (found != image_cache.end() && found->second && found->second->view)
            return reinterpret_cast<std::uintptr_t>(found->second->view);

        image* loaded = nullptr;
        if (!g_renderer.load_texture_from_file(resolved, &loaded))
        {
            last_error = "Failed to load PNG: " + relative_path;
            return 0;
        }

        image_cache[key] = std::unique_ptr<image>(loaded);
        return reinterpret_cast<std::uintptr_t>(loaded->view);
    }

    std::uintptr_t gui_designer::load_image_handle(const std::string& relative_path)
    {
        return load_image(relative_path);
    }

    ID3D11ShaderResourceView* gui_designer::resolve_image_handle(std::uintptr_t handle) const
    {
        for (const auto& entry : image_cache)
        {
            if (entry.second && reinterpret_cast<std::uintptr_t>(entry.second->view) == handle)
                return entry.second->view;
        }
        return nullptr;
    }

    void gui_designer::clear_image_cache()
    {
        for (auto& entry : image_cache)
        {
            if (entry.second && entry.second->view)
            {
                entry.second->view->Release();
                entry.second->view = nullptr;
            }
        }
        image_cache.clear();
    }
}