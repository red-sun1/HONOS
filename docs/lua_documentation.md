# GUI Lua Bindings Reference

Complete documentation for the `Gui` table, usertypes, flags, and icons exposed to Lua scripts.

---

## Core Types

### `ImVec2`
A 2D vector used for positions, sizes, and coordinates.
- **Fields:** `x` (number), `y` (number)
- **Constructors:** `ImVec2()`, `ImVec2(x, y)`
```lua
local size = ImVec2(400, 300)
Gui.Text("Width: " .. size.x .. ", Height: " .. size.y)
```

---

## Script Management

### `Gui.GetGuiScripts()`
Returns a Lua table (array) containing the names of all available GUI scripts.
```lua
local scripts = Gui.GetGuiScripts()
for i, name in ipairs(scripts) do
    Gui.Text(name)
end
```

### `Gui.GetCurrentGuiScript()`
Returns the name of the currently active GUI script as a string.
```lua
local current = Gui.GetCurrentGuiScript()
Gui.Text("Active GUI: " .. current)
```

### `Gui.SetGuiScript(script)`
Requests a switch to the specified GUI script name. Returns `true` if successful (always returns `false` in preview mode).
```lua
if Gui.Button("Load Dark Theme", 150, 25) then
    Gui.SetGuiScript("dark_theme.lua")
end
```

---

## DrawList (`DrawList` Usertype)

Retrieved via `Gui.GetBackgroundDrawList()`, `Gui.GetForegroundDrawList()`, or `Gui.GetWindowDrawList()`.

### `draw:AddCircleFilled(x, y, radius, color, segments)`
Draws a filled circle at screen coordinates `(x, y)` with the given `radius`, packed U32 `color`, and number of `segments`.
```lua
local dl = Gui.GetForegroundDrawList()
local col = Gui.ColorConvertFloat4ToU32(1.0, 0.0, 0.0, 1.0)
dl:AddCircleFilled(100, 100, 25, col, 32)
```

### `draw:AddLine(x1, y1, x2, y2, color, thickness)`
Draws a line from `(x1, y1)` to `(x2, y2)`.
```lua
local dl = Gui.GetWindowDrawList()
local col = Gui.ColorConvertFloat4ToU32(1.0, 1.0, 1.0, 1.0)
dl:AddLine(10, 10, 200, 10, col, 2.0)
```

### `draw:Addimage(texture, x1, y1, x2, y2, u1, v1, u2, v2, tint)`
Draws a loaded image handle between top-left `(x1, y1)` and bottom-right `(x2, y2)` with UV coordinates `(u1, v1)` to `(u2, v2)` and a U32 `tint` color. *(Note the lowercase `i` in `Addimage`).*
```lua
local img = Gui.Loadimage("assets/logo.png")
local dl = Gui.GetWindowDrawList()
local white = Gui.ColorConvertFloat4ToU32(1, 1, 1, 1)
dl:Addimage(img, 20, 20, 120, 120, 0, 0, 1, 1, white)
```

### `Gui.GetBackgroundDrawList()` / `Gui.GetForegroundDrawList()` / `Gui.GetWindowDrawList()`
Returns the background, foreground, or current window `DrawList` object.
```lua
local bg = Gui.GetBackgroundDrawList()
local fg = Gui.GetForegroundDrawList()
local win = Gui.GetWindowDrawList()
```

### `Gui.ColorConvertFloat4ToU32(r, g, b, a)`
Converts RGBA float values (`0.0` to `1.0`) into a packed 32-bit unsigned integer color for use with `DrawList` functions.
```lua
local green = Gui.ColorConvertFloat4ToU32(0.0, 1.0, 0.0, 1.0)
```

---

## Input & IO (`GuiIO` Usertype)

Retrieved via `Gui.GetIO()`.

### `Gui.GetIO()`
Returns the `GuiIO` helper object.
```lua
local io = Gui.GetIO()
Gui.Text("FPS: " .. math.floor(io:GetFramerate()))
```

| Method | Return | Description | Example |
| :--- | :--- | :--- | :--- |
| `io:GetMousePos()` | `ImVec2` | Current mouse position in screen space. | `local pos = io:GetMousePos()` |
| `io:IsMouseDown(button)` | `bool` | Returns `true` if the mouse button is held. | `if io:IsMouseDown(Gui.MouseButton.Left) then end` |
| `io:IsMouseClicked(button)` | `bool` | Returns `true` on the frame the button is clicked. | `if io:IsMouseClicked(Gui.MouseButton.Right) then end` |
| `io:IsMouseReleased(button)` | `bool` | Returns `true` on the frame the button is released. | `if io:IsMouseReleased(Gui.MouseButton.Left) then end` |
| `io:GetMouseWheel()` | `float` | Vertical mouse wheel scroll delta. | `local scroll = io:GetMouseWheel()` |
| `io:GetMouseWheelH()` | `float` | Horizontal mouse wheel scroll delta. | `local scrollH = io:GetMouseWheelH()` |
| `io:GetDisplaySize()` | `ImVec2` | Main viewport display size in pixels. | `local ds = io:GetDisplaySize()` |
| `io:GetDeltaTime()` | `float` | Time elapsed since the last frame (seconds). | `local dt = io:GetDeltaTime()` |
| `io:GetFramerate()` | `float` | Estimated frames per second. | `local fps = io:GetFramerate()` |
| `io:GetWantCaptureMouse()` | `bool` | `true` if ImGui wants to use the mouse input. | `if io:GetWantCaptureMouse() then end` |
| `io:GetWantCaptureKeyboard()` | `bool` | `true` if ImGui wants to use keyboard input. | `if io:GetWantCaptureKeyboard() then end` |
| `io:GetWantTextInput()` | `bool` | `true` if a text input widget is active. | `if io:GetWantTextInput() then end` |
| `io:GetKeyCtrl()` | `bool` | `true` if Ctrl modifier is held. | `if io:GetKeyCtrl() then end` |
| `io:GetKeyShift()` | `bool` | `true` if Shift modifier is held. | `if io:GetKeyShift() then end` |
| `io:GetKeyAlt()` | `bool` | `true` if Alt modifier is held. | `if io:GetKeyAlt() then end` |
| `io:GetKeySuper()` | `bool` | `true` if Super/Windows key is held. | `if io:GetKeySuper() then end` |
| `io:GetMouseDrawCursor()` | `bool` | `true` if ImGui is drawing the software cursor. | `local drawCursor = io:GetMouseDrawCursor()` |
| `io:IsKeyDown(key)` | `bool` | `true` if `Gui.Key.*` is currently held. | `if io:IsKeyDown(Gui.Key.Space) then end` |
| `io:IsKeyPressed(key)` | `bool` | `true` on the frame `Gui.Key.*` is pressed. | `if io:IsKeyPressed(Gui.Key.Insert) then end` |
| `io:IsKeyReleased(key)` | `bool` | `true` on the frame `Gui.Key.*` is released. | `if io:IsKeyReleased(Gui.Key.Escape) then end` |

### Global Time & Input Shortcuts
- `Gui.GetTime()` -> `double`: Total ImGui elapsed time in seconds.
- `Gui.GetFrameCount()` -> `int`: Total frames rendered since start.
- `Gui.GetCursorScreenPos()` -> `ImVec2`: Current cursor position in screen coordinates.
- `Gui.GetWindowPos()` -> `ImVec2`: Top-left position of the current window.
- `Gui.GetWindowSize()` -> `ImVec2`: Size of the current window.
- `Gui.GetMousePos()` -> `ImVec2`: Current mouse screen coordinates.
- `Gui.IsMouseDown(button)` -> `bool`: Checks if a mouse button is held.
- `Gui.IsMouseClicked(button)` -> `bool`: Checks if a mouse button was clicked.
- `Gui.IsKeyDown(key)` -> `bool`: Checks if a key is held.
- `Gui.IsKeyPressed(key)` -> `bool`: Checks if a key was pressed.
```lua
if Gui.IsKeyPressed(Gui.Key.Enter) then
    Gui.Text("Enter pressed at time: " .. Gui.GetTime())
end
```

---

## Features & Settings

### `Gui.ToggleFeature(feature)`
Draws a checkbox bound to the specified internal feature name.
```lua
Gui.ToggleFeature("god_mode")
```

### `Gui.ExecuteFeature(feature)`
Draws a button that triggers the specified internal feature.
```lua
Gui.ExecuteFeature("heal_player")
```

### `Gui.SaveConfig(name)` / `Gui.LoadConfig(name)`
Saves or loads a configuration file by name.
```lua
if Gui.Button("Save", 80, 25) then Gui.SaveConfig("default") end
if Gui.Button("Load", 80, 25) then Gui.LoadConfig("default") end
```

### `Gui.GetActiveConfig()`
Returns the name of the currently active config.
```lua
Gui.Text("Config: " .. Gui.GetActiveConfig())
```

### `Gui.GetConfigs()`
Returns a Lua table array of all available config names.
```lua
for _, cfg in ipairs(Gui.GetConfigs()) do
    Gui.BulletText(cfg)
end
```

### `Gui.GetLocal(feature, local_name, type)`
Reads a local variable from a feature. Supported types: `"int"`, `"float"`, `"double"`, `"bool"`, `"string"`.
```lua
local speed = Gui.GetLocal("movement", "speed_multiplier", "float")
```

### `Gui.SetLocal(feature, local_name, value, type)`
Sets a local variable on a feature. Returns `true` if successful.
```lua
Gui.SetLocal("movement", "speed_multiplier", 2.5, "float")
```

---

## Custom GUI Helpers

### `Gui.CenterText(text, separator, usemax)`
Centers text horizontally within the window or content region. Optionally draws a separator line below it.
```lua
Gui.CenterText("Main Settings", true, false)
```

### `Gui.Close()`
Deactivates the GUI and exits the application (`exit(0)`).
```lua
if Gui.Button("Exit", 100, 25) then Gui.Close() end
```

### `Gui.ToggleDesigner()`
Opens or closes the built-in GUI Designer tool.
```lua
if Gui.Button("Toggle Designer", 120, 25) then Gui.ToggleDesigner() end
```

---

## Windows

### `Gui.Begin(name, flags)` / `Gui.End()`
Starts and ends an ImGui window.
```lua
if Gui.Begin("My Menu", Gui.WindowFlags.NoCollapse) then
    Gui.Text("Hello World")
end
Gui.End()
```

### `Gui.BeginChild(id, width, height, border, flags)` / `Gui.EndChild()`
Starts and ends a scrollable child region inside a window.
```lua
if Gui.BeginChild("Sidebar", 150, 0, true, 0) then
    Gui.Text("Child Content")
end
Gui.EndChild()
```

### Window Positioning & Sizing
- `Gui.SetNextWindowSize(width, height, condition)`
- `Gui.SetNextWindowPos(x, y, condition)`
- `Gui.SetWindowSize(width, height, condition)`
- `Gui.SetWindowPos(x, y, condition)`
- `Gui.SetWindowFontScale(scale)`
- `Gui.GetWindowWidth()` -> `float`
- `Gui.GetWindowHeight()` -> `float`
```lua
Gui.SetNextWindowSize(500, 350, Gui.Cond.FirstUseEver)
Gui.SetNextWindowPos(100, 100, Gui.Cond.Once)
```

---

## Text Widgets

- `Gui.Text(text)`: Standard text.
- `Gui.TextColored(r, g, b, a, text)`: Colored RGBA text (`0.0` - `1.0`).
- `Gui.TextDisabled(text)`: Dimmed/disabled-style text.
- `Gui.TextWrapped(text)`: Automatically word-wraps at window edge.
- `Gui.TextUnformatted(text)`: Fast raw text rendering.
- `Gui.BulletText(text)`: Text prefixed with a bullet point.
- `Gui.LabelText(label, text)`: Label on the right, value text on the left.
```lua
Gui.TextColored(0.2, 0.8, 1.0, 1.0, "Info Message")
Gui.BulletText("First item")
Gui.LabelText("Version", "1.0.0")
```

---

## Interactive Widgets

### Buttons
- `Gui.Button(label, width, height)` -> `bool`
- `Gui.SmallButton(label)` -> `bool`
- `Gui.InvisibleButton(id, width, height)` -> `bool`
- `Gui.ArrowButton(id, direction)` -> `bool`
```lua
if Gui.Button("Click Me", 120, 30) then
    print("Clicked!")
end
```

### Checkboxes & Radio Buttons
- `Gui.Checkbox(label, value)` -> `bool`
- `Gui.RadioButton(label, active)` -> `bool`
```lua
enabled = Gui.Checkbox("Enable Feature", enabled)
```

### Sliders & Drags
- `Gui.SliderInt(label, value, min, max)` -> `int`
- `Gui.SliderFloat(label, value, min, max)` -> `float`
- `Gui.SliderAngle(label, value, min, max)` -> `float`
- `Gui.DragInt(label, value, speed, min, max)` -> `int`
- `Gui.DragFloat(label, value, speed, min, max)` -> `float`
```lua
fov = Gui.SliderFloat("FOV", fov, 60.0, 120.0)
count = Gui.DragInt("Amount", count, 1.0, 0, 100)
```

### Inputs
- `Gui.InputInt(label, value)` -> `int`
- `Gui.InputFloat(label, value)` -> `float`
- `Gui.InputText(label, value)` -> `string` (max 4096 bytes)
- `Gui.InputTextMultiline(label, value, width, height)` -> `string`
```lua
username = Gui.InputText("Name", username)
```

### Combo & Selectable
- `Gui.Combo(label, current_index, items_table)` -> `int`
- `Gui.Selectable(label, selected)` -> `bool`
```lua
local modes = {"Safe", "Normal", "Aggressive"}
selected_idx = Gui.Combo("Mode", selected_idx, modes)
```

---

## Layout & Structure

- `Gui.GetContentRegionAvail()` -> `ImVec2`
- `Gui.GetContentRegionMax()` -> `ImVec2`
- `Gui.SameLine()` / `Gui.NewLine()` / `Gui.Spacing()`
- `Gui.Separator()` / `Gui.SeparatorText(text)`
- `Gui.Dummy(width, height)`
- `Gui.Indent(width)` / `Gui.Unindent(width)`
- `Gui.BeginGroup()` / `Gui.EndGroup()`
- `Gui.SetCursorPos(x, y)` / `Gui.SetCursorPosX(x)` / `Gui.SetCursorPosY(y)`
```lua
Gui.SeparatorText("Layout Example")
Gui.Button("Left", 60, 25)
Gui.SameLine()
Gui.Button("Right", 60, 25)
```

### Trees & Headers
- `Gui.TreeNode(label)` -> `bool`
- `Gui.TreeNodeEx(label, flags)` -> `bool`
- `Gui.TreePop()`
- `Gui.CollapsingHeader(label, flags)` -> `bool`
```lua
if Gui.TreeNode("Advanced") then
    Gui.Text("Nested content")
    Gui.TreePop()
end
```

### Tabs
- `Gui.BeginTabBar(id, flags)` -> `bool` / `Gui.EndTabBar()`
- `Gui.BeginTabItem(label, flags)` -> `bool` / `Gui.EndTabItem()`
```lua
if Gui.BeginTabBar("MainTabs", 0) then
    if Gui.BeginTabItem("Home", 0) then
        Gui.Text("Home Tab")
        Gui.EndTabItem()
    end
    Gui.EndTabBar()
end
```

### Popups
- `Gui.OpenPopup(id)`
- `Gui.BeginPopup(id, flags)` -> `bool` / `Gui.EndPopup()`
- `Gui.CloseCurrentPopup()`
- `Gui.IsPopupOpen(id)` -> `bool`
```lua
if Gui.Button("Open Menu", 100, 25) then Gui.OpenPopup("my_popup") end
if Gui.BeginPopup("my_popup", 0) then
    Gui.Text("Popup Content")
    Gui.EndPopup()
end
```

### Menus
- `Gui.BeginMenuBar()` / `Gui.EndMenuBar()`
- `Gui.BeginMainMenuBar()` / `Gui.EndMainMenuBar()`
- `Gui.BeginMenu(label, enabled)` -> `bool` / `Gui.EndMenu()`
- `Gui.MenuItem(label, selected, enabled)` -> `bool`
```lua
if Gui.BeginMainMenuBar() then
    if Gui.BeginMenu("File", true) then
        if Gui.MenuItem("Save", false, true) then end
        Gui.EndMenu()
    end
    Gui.EndMainMenuBar()
end
```

### Tables
- `Gui.BeginTable(id, columns, flags, width, height)` -> `bool` / `Gui.EndTable()`
- `Gui.TableNextRow()` / `Gui.TableNextColumn()` -> `bool`
- `Gui.TableSetupColumn(label, flags, width)` / `Gui.TableHeadersRow()`
```lua
if Gui.BeginTable("tbl", 2, 0, 0, 0) then
    Gui.TableSetupColumn("Key", 0, 0)
    Gui.TableSetupColumn("Value", 0, 0)
    Gui.TableHeadersRow()
    Gui.TableNextRow()
    Gui.TableNextColumn(); Gui.Text("Health")
    Gui.TableNextColumn(); Gui.Text("100")
    Gui.EndTable()
end
```

### Tooltips, IDs & Item State
- `Gui.SetTooltip(text)` / `Gui.BeginTooltip()` / `Gui.EndTooltip()`
- `Gui.PushID(id)` / `Gui.PopID()`
- `Gui.IsItemHovered()` / `Gui.IsItemActive()` / `Gui.IsItemClicked(button)`
- `Gui.IsItemFocused()` / `Gui.IsItemVisible()`
- `Gui.SetKeyboardFocusHere()` / `Gui.SetItemDefaultFocus()`
```lua
Gui.Text("Hover me")
if Gui.IsItemHovered() then
    Gui.SetTooltip("This is a tooltip!")
end
```

---

## Images

- `Gui.Loadimage(relative_path)` -> `uintptr_t` handle
- `Gui.image(texture, width, height)`
- `Gui.imageButton(id, texture, width, height)` -> `bool`
```lua
local tex = Gui.Loadimage("images/icon.png")
Gui.image(tex, 64, 64)
if Gui.imageButton("img_btn", tex, 32, 32) then
    print("Image button clicked!")
end
```

---

## Colors & Styling

- `Gui.ColorEdit3(label, r, g, b, flags)` -> `{r, g, b}` table
- `Gui.ColorEdit4(label, r, g, b, a, flags)` -> `{r, g, b, a}` table
- `Gui.ColorPicker3(label, r, g, b, flags)` -> `{r, g, b}` table
- `Gui.ColorPicker4(label, r, g, b, a, flags)` -> `{r, g, b, a}` table
- `Gui.ColorButton(id, r, g, b, a, width, height, flags)` -> `bool`
```lua
local c = Gui.ColorEdit4("Tint", r, g, b, a, Gui.ColorFlags.NoInputs)
r, g, b, a = c[1], c[2], c[3], c[4]
```

### Themes & Style Overrides
- `Gui.StyleColorsDark()` / `Gui.StyleColorsLight()` / `Gui.StyleColorsClassic()`
- `Gui.ShowStyleEditor()`
- `Gui.SetStyleColor(index, r, g, b, a)` / `Gui.GetStyleColor(index)` -> `{r, g, b, a}`
- `Gui.PushStyleColor(index, r, g, b, a)` / `Gui.PopStyleColor(count)`
- `Gui.PushStyleVar(index, value, value2)` / `Gui.PopStyleVar(count)`
- `Gui.SetWindowRounding(val)` / `Gui.SetChildRounding(val)` / `Gui.SetFrameRounding(val)`
- `Gui.SetPopupRounding(val)` / `Gui.SetScrollbarRounding(val)` / `Gui.SetGrabRounding(val)` / `Gui.SetTabRounding(val)`
```lua
Gui.PushStyleColor(Gui.Col.Button, 0.2, 0.5, 0.8, 1.0)
Gui.Button("Styled Button", 140, 28)
Gui.PopStyleColor(1)
```

---

## Debugging & Disabled State

- `Gui.ShowDemoWindow()`
- `Gui.ShowMetricsWindow()`
- `Gui.BeginDisabled(disabled)` / `Gui.EndDisabled()`
```lua
Gui.BeginDisabled(true)
Gui.Button("Unavailable", 120, 25)
Gui.EndDisabled()
```

---

## Enumerations & Flags

| Table | Available Keys |
| :--- | :--- |
| `Gui.WindowFlags` | `NoTitleBar`, `NoResize`, `NoMove`, `NoScrollbar`, `NoScrollWithMouse`, `NoCollapse`, `NoBackground`, `NoSavedSettings`, `NoMouseInputs`, `NoDecoration`, `NoNav`, `NoNavInputs`, `NoNavFocus`, `NoBringToFrontOnFocus`, `AlwaysAutoResize`, `AlwaysHorizontalScrollbar`, `AlwaysVerticalScrollbar`, `HorizontalScrollbar` |
| `Gui.StyleVar` | `Alpha`, `DisabledAlpha`, `WindowPadding`, `WindowRounding`, `WindowBorderSize`, `WindowMinSize`, `WindowTitleAlign`, `ChildRounding`, `ChildBorderSize`, `PopupRounding`, `PopupBorderSize`, `FramePadding`, `FrameRounding`, `FrameBorderSize`, `ItemSpacing`, `ItemInnerSpacing`, `IndentSpacing`, `CellPadding`, `ScrollbarSize`, `ScrollbarRounding`, `GrabMinSize`, `GrabRounding`, `TabRounding`, `ButtonTextAlign`, `SelectableTextAlign` |
| `Gui.ColorFlags` | `NoAlpha`, `NoPicker`, `NoOptions`, `NoSmallPreview`, `NoInputs`, `NoTooltip`, `AlphaBar`, `AlphaPreview`, `AlphaPreviewHalf`, `NoSidePreview`, `NoDragDrop`, `NoBorder` |
| `Gui.Cond` | `Always`, `Once`, `FirstUseEver`, `Appearing` |
| `Gui.Col` | `Text`, `TextDisabled`, `WindowBg`, `ChildBg`, `PopupBg`, `Border`, `BorderShadow`, `FrameBg`, `FrameBgHovered`, `FrameBgActive`, `TitleBg`, `TitleBgActive`, `TitleBgCollapsed`, `MenuBarBg`, `ScrollbarBg`, `ScrollbarGrab`, `ScrollbarGrabHovered`, `ScrollbarGrabActive`, `CheckMark`, `SliderGrab`, `SliderGrabActive`, `Button`, `ButtonHovered`, `ButtonActive`, `Header`, `HeaderHovered`, `HeaderActive`, `Separator`, `SeparatorHovered`, `SeparatorActive`, `ResizeGrip`, `ResizeGripHovered`, `ResizeGripActive`, `Tab`, `TabHovered`, `TabActive`, `TabUnfocused`, `TabUnfocusedActive`, `PlotLines`, `PlotLinesHovered`, `PlotHistogram`, `PlotHistogramHovered`, `TableHeaderBg`, `TableBorderStrong`, `TableBorderLight`, `TableRowBg`, `TableRowBgAlt`, `TextSelectedBg`, `DragDropTarget`, `NavHighlight`, `NavWindowingHighlight`, `NavWindowingDimBg`, `ModalWindowDimBg` |
| `Gui.DrawFlags` | `None`, `Closed`, `RoundCornersTopLeft`, `RoundCornersTopRight`, `RoundCornersBottomLeft`, `RoundCornersBottomRight`, `RoundCornersNone`, `RoundCornersTop`, `RoundCornersBottom`, `RoundCornersLeft`, `RoundCornersRight`, `RoundCornersAll` |
| `Gui.MouseButton` | `Left`, `Right`, `Middle` |
| `Gui.Key` | `Tab`, `LeftArrow`, `RightArrow`, `UpArrow`, `DownArrow`, `PageUp`, `PageDown`, `Home`, `End`, `Insert`, `Delete`, `Backspace`, `Space`, `Enter`, `Escape`, `A`, `C`, `V`, `X`, `Y`, `Z`, `LeftCtrl`, `LeftShift`, `LeftAlt`, `LeftSuper`, `RightCtrl`, `RightShift`, `RightAlt`, `RightSuper` |

---

## Icon Bindings (`Gui.Icons`)

Font Awesome 5 icons are exposed as UTF-8 strings under the `Gui.Icons` table.

### How to Use Icons
Concatenate any icon from `Gui.Icons` with your label or text using Lua's `..` operator:

```lua
Gui.Text(Gui.Icons.ICON_FA_HOME .. " Home")
Gui.Button(Gui.Icons.ICON_FA_SAVE .. " Save Config", 140, 28)
Gui.CenterText(Gui.Icons.ICON_FA_COG .. " Settings", true, false)
```

### Complete Icon List
All keys are accessed via `Gui.Icons.<KEY>`:

`ICON_FA_ABACUS`, `ICON_FA_ACORN`, `ICON_FA_AD`, `ICON_FA_ADDRESS_BOOK`, `ICON_FA_ADDRESS_CARD`, `ICON_FA_ADJUST`, `ICON_FA_AIR_CONDITIONER`, `ICON_FA_AIR_FRESHENER`, `ICON_FA_ALARM_CLOCK`, `ICON_FA_ALARM_EXCLAMATION`, `ICON_FA_ALARM_PLUS`, `ICON_FA_ALARM_SNOOZE`, `ICON_FA_ALBUM`, `ICON_FA_ALBUM_COLLECTION`, `ICON_FA_ALICORN`, `ICON_FA_ALIEN`, `ICON_FA_ALIEN_MONSTER`, `ICON_FA_ALIGN_CENTER`, `ICON_FA_ALIGN_JUSTIFY`, `ICON_FA_ALIGN_LEFT`, `ICON_FA_ALIGN_RIGHT`, `ICON_FA_ALIGN_SLASH`, `ICON_FA_ALLERGIES`, `ICON_FA_AMBULANCE`, `ICON_FA_AMERICAN_SIGN_LANGUAGE_INTERPRETING`, `ICON_FA_AMP_GUITAR`, `ICON_FA_ANALYTICS`, `ICON_FA_ANCHOR`, `ICON_FA_ANGEL`, `ICON_FA_ANGLE_DOUBLE_DOWN`, `ICON_FA_ANGLE_DOUBLE_LEFT`, `ICON_FA_ANGLE_DOUBLE_RIGHT`, `ICON_FA_ANGLE_DOUBLE_UP`, `ICON_FA_ANGLE_DOWN`, `ICON_FA_ANGLE_LEFT`, `ICON_FA_ANGLE_RIGHT`, `ICON_FA_ANGLE_UP`, `ICON_FA_ANGRY`, `ICON_FA_ANKH`, `ICON_FA_APPLE_ALT`, `ICON_FA_APPLE_CRATE`, `ICON_FA_ARCHIVE`, `ICON_FA_ARCHWAY`, `ICON_FA_ARROW_ALT_CIRCLE_DOWN`, `ICON_FA_ARROW_ALT_CIRCLE_LEFT`, `ICON_FA_ARROW_ALT_CIRCLE_RIGHT`, `ICON_FA_ARROW_ALT_CIRCLE_UP`, `ICON_FA_ARROW_ALT_DOWN`, `ICON_FA_ARROW_ALT_FROM_BOTTOM`, `ICON_FA_ARROW_ALT_FROM_LEFT`, `ICON_FA_ARROW_ALT_FROM_RIGHT`, `ICON_FA_ARROW_ALT_FROM_TOP`, `ICON_FA_ARROW_ALT_LEFT`, `ICON_FA_ARROW_ALT_RIGHT`, `ICON_FA_ARROW_ALT_SQUARE_DOWN`, `ICON_FA_ARROW_ALT_SQUARE_LEFT`, `ICON_FA_ARROW_ALT_SQUARE_RIGHT`, `ICON_FA_ARROW_ALT_SQUARE_UP`, `ICON_FA_ARROW_ALT_TO_BOTTOM`, `ICON_FA_ARROW_ALT_TO_LEFT`, `ICON_FA_ARROW_ALT_TO_RIGHT`, `ICON_FA_ARROW_ALT_TO_TOP`, `ICON_FA_ARROW_ALT_UP`, `ICON_FA_ARROW_CIRCLE_DOWN`, `ICON_FA_ARROW_CIRCLE_LEFT`, `ICON_FA_ARROW_CIRCLE_RIGHT`, `ICON_FA_ARROW_CIRCLE_UP`, `ICON_FA_ARROW_DOWN`, `ICON_FA_ARROW_FROM_BOTTOM`, `ICON_FA_ARROW_FROM_LEFT`, `ICON_FA_ARROW_FROM_RIGHT`, `ICON_FA_ARROW_FROM_TOP`, `ICON_FA_ARROW_LEFT`, `ICON_FA_ARROW_RIGHT`, `ICON_FA_ARROW_SQUARE_DOWN`, `ICON_FA_ARROW_SQUARE_LEFT`, `ICON_FA_ARROW_SQUARE_RIGHT`, `ICON_FA_ARROW_SQUARE_UP`, `ICON_FA_ARROW_TO_BOTTOM`, `ICON_FA_ARROW_TO_LEFT`, `ICON_FA_ARROW_TO_RIGHT`, `ICON_FA_ARROW_TO_TOP`, `ICON_FA_ARROW_UP`, `ICON_FA_ARROWS`, `ICON_FA_ARROWS_ALT`, `ICON_FA_ARROWS_ALT_H`, `ICON_FA_ARROWS_ALT_V`, `ICON_FA_ARROWS_H`, `ICON_FA_ARROWS_V`, `ICON_FA_ASSISTIVE_LISTENING_SYSTEMS`, `ICON_FA_ASTERISK`, `ICON_FA_AT`, `ICON_FA_ATLAS`, `ICON_FA_ATOM`, `ICON_FA_ATOM_ALT`, `ICON_FA_AUDIO_DESCRIPTION`, `ICON_FA_AWARD`, `ICON_FA_AXE`, `ICON_FA_AXE_BATTLE`, `ICON_FA_BABY`, `ICON_FA_BABY_CARRIAGE`, `ICON_FA_BACKPACK`, `ICON_FA_BACKSPACE`, `ICON_FA_BACKWARD`, `ICON_FA_BACON`, `ICON_FA_BADGE`, `ICON_FA_BADGE_CHECK`, `ICON_FA_BADGE_DOLLAR`, `ICON_FA_BADGE_PERCENT`, `ICON_FA_BADGE_SHERIFF`, `ICON_FA_BADGER_HONEY`, `ICON_FA_BAGS_SHOPPING`, `ICON_FA_BAHAI`, `ICON_FA_BALANCE_SCALE`, `ICON_FA_BALANCE_SCALE_LEFT`, `ICON_FA_BALANCE_SCALE_RIGHT`, `ICON_FA_BALL_PILE`, `ICON_FA_BALLOT`, `ICON_FA_BALLOT_CHECK`, `ICON_FA_BAN`, `ICON_FA_BAND_AID`, `ICON_FA_BANJO`, `ICON_FA_BARCODE`, `ICON_FA_BARCODE_ALT`, `ICON_FA_BARCODE_READ`, `ICON_FA_BARCODE_SCAN`, `ICON_FA_BARS`, `ICON_FA_BASEBALL`, `ICON_FA_BASEBALL_BALL`, `ICON_FA_BASKETBALL_BALL`, `ICON_FA_BASKETBALL_HOOP`, `ICON_FA_BAT`, `ICON_FA_BATH`, `ICON_FA_BATTERY_BOLT`, `ICON_FA_BATTERY_EMPTY`, `ICON_FA_BATTERY_FULL`, `ICON_FA_BATTERY_HALF`, `ICON_FA_BATTERY_QUARTER`, `ICON_FA_BATTERY_SLASH`, `ICON_FA_BATTERY_THREE_QUARTERS`, `ICON_FA_BED`, `ICON_FA_BED_ALT`, `ICON_FA_BED_BUNK`, `ICON_FA_BED_EMPTY`, `ICON_FA_BEER`, `ICON_FA_BELL`, `ICON_FA_BELL_EXCLAMATION`, `ICON_FA_BELL_ON`, `ICON_FA_BELL_PLUS`, `ICON_FA_BELL_SCHOOL`, `ICON_FA_BELL_SCHOOL_SLASH`, `ICON_FA_BELL_SLASH`, `ICON_FA_BELLS`, `ICON_FA_BETAMAX`, `ICON_FA_BEZIER_CURVE`, `ICON_FA_BIBLE`, `ICON_FA_BICYCLE`, `ICON_FA_BIKING`, `ICON_FA_BIKING_MOUNTAIN`, `ICON_FA_BINOCULARS`, `ICON_FA_BIOHAZARD`, `ICON_FA_BIRTHDAY_CAKE`, `ICON_FA_BLANKET`, `ICON_FA_BLENDER`, `ICON_FA_BLENDER_PHONE`, `ICON_FA_BLIND`, `ICON_FA_BLINDS`, `ICON_FA_BLINDS_OPEN`, `ICON_FA_BLINDS_RAISED`, `ICON_FA_BLOG`, `ICON_FA_BOLD`, `ICON_FA_BOLT`, `ICON_FA_BOMB`, `ICON_FA_BONE`, `ICON_FA_BONE_BREAK`, `ICON_FA_BONG`, `ICON_FA_BOOK`, `ICON_FA_BOOK_ALT`, `ICON_FA_BOOK_DEAD`, `ICON_FA_BOOK_HEART`, `ICON_FA_BOOK_MEDICAL`, `ICON_FA_BOOK_OPEN`, `ICON_FA_BOOK_READER`, `ICON_FA_BOOK_SPELLS`, `ICON_FA_BOOK_USER`, `ICON_FA_BOOKMARK`, `ICON_FA_BOOKS`, `ICON_FA_BOOKS_MEDICAL`, `ICON_FA_BOOMBOX`, `ICON_FA_BOOT`, `ICON_FA_BOOTH_CURTAIN`, `ICON_FA_BORDER_ALL`, `ICON_FA_BORDER_BOTTOM`, `ICON_FA_BORDER_CENTER_H`, `ICON_FA_BORDER_CENTER_V`, `ICON_FA_BORDER_INNER`, `ICON_FA_BORDER_LEFT`, `ICON_FA_BORDER_NONE`, `ICON_FA_BORDER_OUTER`, `ICON_FA_BORDER_RIGHT`, `ICON_FA_BORDER_STYLE`, `ICON_FA_BORDER_STYLE_ALT`, `ICON_FA_BORDER_TOP`, `ICON_FA_BOW_ARROW`, `ICON_FA_BOWLING_BALL`, `ICON_FA_BOWLING_PINS`, `ICON_FA_BOX`, `ICON_FA_BOX_ALT`, `ICON_FA_BOX_BALLOT`, `ICON_FA_BOX_CHECK`, `ICON_FA_BOX_FRAGILE`, `ICON_FA_BOX_FULL`, `ICON_FA_BOX_HEART`, `ICON_FA_BOX_OPEN`, `ICON_FA_BOX_UP`, `ICON_FA_BOX_USD`, `ICON_FA_BOXES`, `ICON_FA_BOXES_ALT`, `ICON_FA_BOXING_GLOVE`, `ICON_FA_BRACKETS`, `ICON_FA_BRACKETS_CURLY`, `ICON_FA_BRAILLE`, `ICON_FA_BRAIN`, `ICON_FA_BREAD_LOAF`, `ICON_FA_BREAD_SLICE`, `ICON_FA_BRIEFCASE`, `ICON_FA_BRIEFCASE_MEDICAL`, `ICON_FA_BRING_FORWARD`, `ICON_FA_BRING_FRONT`, `ICON_FA_BROADCAST_TOWER`, `ICON_FA_BROOM`, `ICON_FA_BROWSER`, `ICON_FA_BRUSH`, `ICON_FA_BUG`, `ICON_FA_BUILDING`, `ICON_FA_BULLHORN`, `ICON_FA_BULLSEYE`, `ICON_FA_BULLSEYE_ARROW`, `ICON_FA_BULLSEYE_POINTER`, `ICON_FA_BURGER_SODA`, `ICON_FA_BURN`, `ICON_FA_BURRITO`, `ICON_FA_BUS`, `ICON_FA_BUS_ALT`, `ICON_FA_BUS_SCHOOL`, `ICON_FA_BUSINESS_TIME`, `ICON_FA_CABINET_FILING`, `ICON_FA_CACTUS`, `ICON_FA_CALCULATOR`, `ICON_FA_CALCULATOR_ALT`, `ICON_FA_CALENDAR`, `ICON_FA_CALENDAR_ALT`, `ICON_FA_CALENDAR_CHECK`, `ICON_FA_CALENDAR_DAY`, `ICON_FA_CALENDAR_EDIT`, `ICON_FA_CALENDAR_EXCLAMATION`, `ICON_FA_CALENDAR_MINUS`, `ICON_FA_CALENDAR_PLUS`, `ICON_FA_CALENDAR_STAR`, `ICON_FA_CALENDAR_TIMES`, `ICON_FA_CALENDAR_WEEK`, `ICON_FA_CAMCORDER`, `ICON_FA_CAMERA`, `ICON_FA_CAMERA_ALT`, `ICON_FA_CAMERA_HOME`, `ICON_FA_CAMERA_MOVIE`, `ICON_FA_CAMERA_POLAROID`, `ICON_FA_CAMERA_RETRO`, `ICON_FA_CAMPFIRE`, `ICON_FA_CAMPGROUND`, `ICON_FA_CANDLE_HOLDER`, `ICON_FA_CANDY_CANE`, `ICON_FA_CANDY_CORN`, `ICON_FA_CANNABIS`, `ICON_FA_CAPSULES`, `ICON_FA_CAR`, `ICON_FA_CAR_ALT`, `ICON_FA_CAR_BATTERY`, `ICON_FA_CAR_BUILDING`, `ICON_FA_CAR_BUMP`, `ICON_FA_CAR_BUS`, `ICON_FA_CAR_CRASH`, `ICON_FA_CAR_GARAGE`, `ICON_FA_CAR_MECHANIC`, `ICON_FA_CAR_SIDE`, `ICON_FA_CAR_TILT`, `ICON_FA_CAR_WASH`, `ICON_FA_CARAVAN`, `ICON_FA_CARAVAN_ALT`, `ICON_FA_CARET_CIRCLE_DOWN`, `ICON_FA_CARET_CIRCLE_LEFT`, `ICON_FA_CARET_CIRCLE_RIGHT`, `ICON_FA_CARET_CIRCLE_UP`, `ICON_FA_CARET_DOWN`, `ICON_FA_CARET_LEFT`, `ICON_FA_CARET_RIGHT`, `ICON_FA_CARET_SQUARE_DOWN`, `ICON_FA_CARET_SQUARE_LEFT`, `ICON_FA_CARET_SQUARE_RIGHT`, `ICON_FA_CARET_SQUARE_UP`, `ICON_FA_CARET_UP`, `ICON_FA_CARROT`, `ICON_FA_CARS`, `ICON_FA_CART_ARROW_DOWN`, `ICON_FA_CART_PLUS`, `ICON_FA_CASH_REGISTER`, `ICON_FA_CASSETTE_TAPE`, `ICON_FA_CAT`, `ICON_FA_CAT_SPACE`, `ICON_FA_CAULDRON`, `ICON_FA_CCTV`, `ICON_FA_CERTIFICATE`, `ICON_FA_CHAIR`, `ICON_FA_CHAIR_OFFICE`, `ICON_FA_CHALKBOARD`, `ICON_FA_CHALKBOARD_TEACHER`, `ICON_FA_CHARGING_STATION`, `ICON_FA_CHART_AREA`, `ICON_FA_CHART_BAR`, `ICON_FA_CHART_LINE`, `ICON_FA_CHART_LINE_DOWN`, `ICON_FA_CHART_NETWORK`, `ICON_FA_CHART_PIE`, `ICON_FA_CHART_PIE_ALT`, `ICON_FA_CHART_SCATTER`, `ICON_FA_CHECK`, `ICON_FA_CHECK_CIRCLE`, `ICON_FA_CHECK_DOUBLE`, `ICON_FA_CHECK_SQUARE`, `ICON_FA_CHEESE`, `ICON_FA_CHEESE_SWISS`, `ICON_FA_CHEESEBURGER`, `ICON_FA_CHESS`, `ICON_FA_CHESS_BISHOP`, `ICON_FA_CHESS_BISHOP_ALT`, `ICON_FA_CHESS_BOARD`, `ICON_FA_CHESS_CLOCK`, `ICON_FA_CHESS_CLOCK_ALT`, `ICON_FA_CHESS_KING`, `ICON_FA_CHESS_KING_ALT`, `ICON_FA_CHESS_KNIGHT`, `ICON_FA_CHESS_KNIGHT_ALT`, `ICON_FA_CHESS_PAWN`, `ICON_FA_CHESS_PAWN_ALT`, `ICON_FA_CHESS_QUEEN`, `ICON_FA_CHESS_QUEEN_ALT`, `ICON_FA_CHESS_ROOK`, `ICON_FA_CHESS_ROOK_ALT`, `ICON_FA_CHEVRON_CIRCLE_DOWN`, `ICON_FA_CHEVRON_CIRCLE_LEFT`, `ICON_FA_CHEVRON_CIRCLE_RIGHT`, `ICON_FA_CHEVRON_CIRCLE_UP`, `ICON_FA_CHEVRON_DOUBLE_DOWN`, `ICON_FA_CHEVRON_DOUBLE_LEFT`, `ICON_FA_CHEVRON_DOUBLE_RIGHT`, `ICON_FA_CHEVRON_DOUBLE_UP`, `ICON_FA_CHEVRON_DOWN`, `ICON_FA_CHEVRON_LEFT`, `ICON_FA_CHEVRON_RIGHT`, `ICON_FA_CHEVRON_SQUARE_DOWN`, `ICON_FA_CHEVRON_SQUARE_LEFT`, `ICON_FA_CHEVRON_SQUARE_RIGHT`, `ICON_FA_CHEVRON_SQUARE_UP`, `ICON_FA_CHEVRON_UP`, `ICON_FA_CHILD`, `ICON_FA_CHIMNEY`, `ICON_FA_CHURCH`, `ICON_FA_CIRCLE`, `ICON_FA_CIRCLE_NOTCH`, `ICON_FA_CITY`, `ICON_FA_CLARINET`, `ICON_FA_CLAW_MARKS`, `ICON_FA_CLINIC_MEDICAL`, `ICON_FA_CLIPBOARD`, `ICON_FA_CLIPBOARD_CHECK`, `ICON_FA_CLIPBOARD_LIST`, `ICON_FA_CLIPBOARD_LIST_CHECK`, `ICON_FA_CLIPBOARD_PRESCRIPTION`, `ICON_FA_CLIPBOARD_USER`, `ICON_FA_CLOCK`, `ICON_FA_CLONE`, `ICON_FA_CLOSED_CAPTIONING`, `ICON_FA_CLOUD`, `ICON_FA_CLOUD_DOWNLOAD`, `ICON_FA_CLOUD_DOWNLOAD_ALT`, `ICON_FA_CLOUD_DRIZZLE`, `ICON_FA_CLOUD_HAIL`, `ICON_FA_CLOUD_HAIL_MIXED`, `ICON_FA_CLOUD_MEATBALL`, `ICON_FA_CLOUD_MOON`, `ICON_FA_CLOUD_MOON_RAIN`, `ICON_FA_CLOUD_MUSIC`, `ICON_FA_CLOUD_RAIN`, `ICON_FA_CLOUD_RAINBOW`, `ICON_FA_CLOUD_SHOWERS`, `ICON_FA_CLOUD_SHOWERS_HEAVY`, `ICON_FA_CLOUD_SLEET`, `ICON_FA_CLOUD_SNOW`, `ICON_FA_CLOUD_SUN`, `ICON_FA_CLOUD_SUN_RAIN`, `ICON_FA_CLOUD_UPLOAD`, `ICON_FA_CLOUD_UPLOAD_ALT`, `ICON_FA_CLOUDS`, `ICON_FA_CLOUDS_MOON`, `ICON_FA_CLOUDS_SUN`, `ICON_FA_CLUB`, `ICON_FA_COCKTAIL`, `ICON_FA_CODE`, `ICON_FA_CODE_BRANCH`, `ICON_FA_CODE_COMMIT`, `ICON_FA_CODE_MERGE`, `ICON_FA_COFFEE`, `ICON_FA_COFFEE_POT`, `ICON_FA_COFFEE_TOGO`, `ICON_FA_COFFIN`, `ICON_FA_COG`, `ICON_FA_COGS`, `ICON_FA_COIN`, `ICON_FA_COINS`, `ICON_FA_COLUMNS`, `ICON_FA_COMET`, `ICON_FA_COMMENT`, `ICON_FA_COMMENT_ALT`, `ICON_FA_COMMENT_ALT_CHECK`, `ICON_FA_COMMENT_ALT_DOLLAR`, `ICON_FA_COMMENT_ALT_DOTS`, `ICON_FA_COMMENT_ALT_EDIT`, `ICON_FA_COMMENT_ALT_EXCLAMATION`, `ICON_FA_COMMENT_ALT_LINES`, `ICON_FA_COMMENT_ALT_MEDICAL`, `ICON_FA_COMMENT_ALT_MINUS`, `ICON_FA_COMMENT_ALT_MUSIC`, `ICON_FA_COMMENT_ALT_PLUS`, `ICON_FA_COMMENT_ALT_SLASH`, `ICON_FA_COMMENT_ALT_SMILE`, `ICON_FA_COMMENT_ALT_TIMES`, `ICON_FA_COMMENT_CHECK`, `ICON_FA_COMMENT_DOLLAR`, `ICON_FA_COMMENT_DOTS`, `ICON_FA_COMMENT_EDIT`, `ICON_FA_COMMENT_EXCLAMATION`, `ICON_FA_COMMENT_LINES`, `ICON_FA_COMMENT_MEDICAL`, `ICON_FA_COMMENT_MINUS`, `ICON_FA_COMMENT_MUSIC`, `ICON_FA_COMMENT_PLUS`, `ICON_FA_COMMENT_SLASH`, `ICON_FA_COMMENT_SMILE`, `ICON_FA_COMMENT_TIMES`, `ICON_FA_COMMENTS`, `ICON_FA_COMMENTS_ALT`, `ICON_FA_COMMENTS_ALT_DOLLAR`, `ICON_FA_COMMENTS_DOLLAR`, `ICON_FA_COMPACT_DISC`, `ICON_FA_COMPASS`, `ICON_FA_COMPASS_SLASH`, `ICON_FA_COMPRESS`, `ICON_FA_COMPRESS_ALT`, `ICON_FA_COMPRESS_ARROWS_ALT`, `ICON_FA_COMPRESS_WIDE`, `ICON_FA_COMPUTER_CLASSIC`, `ICON_FA_COMPUTER_SPEAKER`, `ICON_FA_CONCIERGE_BELL`, `ICON_FA_CONSTRUCTION`, `ICON_FA_CONTAINER_STORAGE`, `ICON_FA_CONVEYOR_BELT`, `ICON_FA_CONVEYOR_BELT_ALT`, `ICON_FA_COOKIE`, `ICON_FA_COOKIE_BITE`, `ICON_FA_COPY`, `ICON_FA_COPYRIGHT`, `ICON_FA_CORN`, `ICON_FA_COUCH`, `ICON_FA_COW`, `ICON_FA_COWBELL`, `ICON_FA_COWBELL_MORE`, `ICON_FA_CREDIT_CARD`, `ICON_FA_CREDIT_CARD_BLANK`, `ICON_FA_CREDIT_CARD_FRONT`, `ICON_FA_CRICKET`, `ICON_FA_CROISSANT`, `ICON_FA_CROP`, `ICON_FA_CROP_ALT`, `ICON_FA_CROSS`, `ICON_FA_CROSSHAIRS`, `ICON_FA_CROW`, `ICON_FA_CROWN`, `ICON_FA_CRUTCH`, `ICON_FA_CRUTCHES`, `ICON_FA_CUBE`, `ICON_FA_CUBES`, `ICON_FA_CURLING`, `ICON_FA_CUT`, `ICON_FA_DAGGER`, `ICON_FA_DATABASE`, `ICON_FA_DEAF`, `ICON_FA_DEBUG`, `ICON_FA_DEER`, `ICON_FA_DEER_RUDOLPH`, `ICON_FA_DEMOCRAT`, `ICON_FA_DESKTOP`, `ICON_FA_DESKTOP_ALT`, `ICON_FA_DEWPOINT`, `ICON_FA_DHARMACHAKRA`, `ICON_FA_DIAGNOSES`, `ICON_FA_DIAMOND`, `ICON_FA_DICE`, `ICON_FA_DICE_D10`, `ICON_FA_DICE_D12`, `ICON_FA_DICE_D20`, `ICON_FA_DICE_D4`, `ICON_FA_DICE_D6`, `ICON_FA_DICE_D8`, `ICON_FA_DICE_FIVE`, `ICON_FA_DICE_FOUR`, `ICON_FA_DICE_ONE`, `ICON_FA_DICE_SIX`, `ICON_FA_DICE_THREE`, `ICON_FA_DICE_TWO`, `ICON_FA_DIGGING`, `ICON_FA_DIGITAL_TACHOGRAPH`, `ICON_FA_DIPLOMA`, `ICON_FA_DIRECTIONS`, `ICON_FA_DISC_DRIVE`, `ICON_FA_DISEASE`, `ICON_FA_DIVIDE`, `ICON_FA_DIZZY`, `ICON_FA_DNA`, `ICON_FA_DO_NOT_ENTER`, `ICON_FA_DOG`, `ICON_FA_DOG_LEASHED`, `ICON_FA_DOLLAR_SIGN`, `ICON_FA_DOLLY`, `ICON_FA_DOLLY_EMPTY`, `ICON_FA_DOLLY_FLATBED`, `ICON_FA_DOLLY_FLATBED_ALT`, `ICON_FA_DOLLY_FLATBED_EMPTY`, `ICON_FA_DONATE`, `ICON_FA_DOOR_CLOSED`, `ICON_FA_DOOR_OPEN`, `ICON_FA_DOT_CIRCLE`, `ICON_FA_DOVE`, `ICON_FA_DOWNLOAD`, `ICON_FA_DRAFTING_COMPASS`, `ICON_FA_DRAGON`, `ICON_FA_DRAW_CIRCLE`, `ICON_FA_DRAW_POLYGON`, `ICON_FA_DRAW_SQUARE`, `ICON_FA_DREIDEL`, `ICON_FA_DRONE`, `ICON_FA_DRONE_ALT`, `ICON_FA_DRUM`, `ICON_FA_DRUM_STEELPAN`, `ICON_FA_DRUMSTICK`, `ICON_FA_DRUMSTICK_BITE`, `ICON_FA_DRYER`, `ICON_FA_DRYER_ALT`, `ICON_FA_DUCK`, `ICON_FA_DUMBBELL`, `ICON_FA_DUMPSTER`, `ICON_FA_DUMPSTER_FIRE`, `ICON_FA_DUNGEON`, `ICON_FA_EAR`, `ICON_FA_EAR_MUFFS`, `ICON_FA_ECLIPSE`, `ICON_FA_ECLIPSE_ALT`, `ICON_FA_EDIT`, `ICON_FA_EGG`, `ICON_FA_EGG_FRIED`, `ICON_FA_EJECT`, `ICON_FA_ELEPHANT`, `ICON_FA_ELLIPSIS_H`, `ICON_FA_ELLIPSIS_H_ALT`, `ICON_FA_ELLIPSIS_V`, `ICON_FA_ELLIPSIS_V_ALT`, `ICON_FA_EMPTY_SET`, `ICON_FA_ENGINE_WARNING`, `ICON_FA_ENVELOPE`, `ICON_FA_ENVELOPE_OPEN`, `ICON_FA_ENVELOPE_OPEN_DOLLAR`, `ICON_FA_ENVELOPE_OPEN_TEXT`, `ICON_FA_ENVELOPE_SQUARE`, `ICON_FA_EQUALS`, `ICON_FA_ERASER`, `ICON_FA_ETHERNET`, `ICON_FA_EURO_SIGN`, `ICON_FA_EXCHANGE`, `ICON_FA_EXCHANGE_ALT`, `ICON_FA_EXCLAMATION`, `ICON_FA_EXCLAMATION_CIRCLE`, `ICON_FA_EXCLAMATION_SQUARE`, `ICON_FA_EXCLAMATION_TRIANGLE`, `ICON_FA_EXPAND`, `ICON_FA_EXPAND_ALT`, `ICON_FA_EXPAND_ARROWS`, `ICON_FA_EXPAND_ARROWS_ALT`, `ICON_FA_EXPAND_WIDE`, `ICON_FA_EXTERNAL_LINK`, `ICON_FA_EXTERNAL_LINK_ALT`, `ICON_FA_EXTERNAL_LINK_SQUARE`, `ICON_FA_EXTERNAL_LINK_SQUARE_ALT`, `ICON_FA_EYE`, `ICON_FA_EYE_DROPPER`, `ICON_FA_EYE_EVIL`, `ICON_FA_EYE_SLASH`, `ICON_FA_FAN`, `ICON_FA_FAN_TABLE`, `ICON_FA_FARM`, `ICON_FA_FAST_BACKWARD`, `ICON_FA_FAST_FORWARD`, `ICON_FA_FAUCET`, `ICON_FA_FAUCET_DRIP`, `ICON_FA_FAX`, `ICON_FA_FEATHER`, `ICON_FA_FEATHER_ALT`, `ICON_FA_FEMALE`, `ICON_FA_FIELD_HOCKEY`, `ICON_FA_FIGHTER_JET`, `ICON_FA_FILE`, `ICON_FA_FILE_ALT`, `ICON_FA_FILE_ARCHIVE`, `ICON_FA_FILE_AUDIO`, `ICON_FA_FILE_CERTIFICATE`, `ICON_FA_FILE_CHART_LINE`, `ICON_FA_FILE_CHART_PIE`, `ICON_FA_FILE_CHECK`, `ICON_FA_FILE_CODE`, `ICON_FA_FILE_CONTRACT`, `ICON_FA_FILE_CSV`, `ICON_FA_FILE_DOWNLOAD`, `ICON_FA_FILE_EDIT`, `ICON_FA_FILE_EXCEL`, `ICON_FA_FILE_EXCLAMATION`, `ICON_FA_FILE_EXPORT`, `ICON_FA_FILE_IMAGE`, `ICON_FA_FILE_IMPORT`, `ICON_FA_FILE_INVOICE`, `ICON_FA_FILE_INVOICE_DOLLAR`, `ICON_FA_FILE_MEDICAL`, `ICON_FA_FILE_MEDICAL_ALT`, `ICON_FA_FILE_MINUS`, `ICON_FA_FILE_MUSIC`, `ICON_FA_FILE_PDF`, `ICON_FA_FILE_PLUS`, `ICON_FA_FILE_POWERPOINT`, `ICON_FA_FILE_PRESCRIPTION`, `ICON_FA_FILE_SEARCH`, `ICON_FA_FILE_SIGNATURE`, `ICON_FA_FILE_SPREADSHEET`, `ICON_FA_FILE_TIMES`, `ICON_FA_FILE_UPLOAD`, `ICON_FA_FILE_USER`, `ICON_FA_FILE_VIDEO`, `ICON_FA_FILE_WORD`, `ICON_FA_FILES_MEDICAL`, `ICON_FA_FILL`, `ICON_FA_FILL_DRIP`, `ICON_FA_FILM`, `ICON_FA_FILM_ALT`, `ICON_FA_FILM_CANISTER`, `ICON_FA_FILTER`, `ICON_FA_FINGERPRINT`, `ICON_FA_FIRE`, `ICON_FA_FIRE_ALT`, `ICON_FA_FIRE_EXTINGUISHER`, `ICON_FA_FIRE_SMOKE`, `ICON_FA_FIREPLACE`, `ICON_FA_FIRST_AID`, `ICON_FA_FISH`, `ICON_FA_FISH_COOKED`, `ICON_FA_FIST_RAISED`, `ICON_FA_FLAG`, `ICON_FA_FLAG_ALT`, `ICON_FA_FLAG_CHECKERED`, `ICON_FA_FLAG_USA`, `ICON_FA_FLAME`, `ICON_FA_FLASHLIGHT`, `ICON_FA_FLASK`, `ICON_FA_FLASK_POISON`, `ICON_FA_FLASK_POTION`, `ICON_FA_FLOWER`, `ICON_FA_FLOWER_DAFFODIL`, `ICON_FA_FLOWER_TULIP`, `ICON_FA_FLUSHED`, `ICON_FA_FLUTE`, `ICON_FA_FLUX_CAPACITOR`, `ICON_FA_FOG`, `ICON_FA_FOLDER`, `ICON_FA_FOLDER_MINUS`, `ICON_FA_FOLDER_OPEN`, `ICON_FA_FOLDER_PLUS`, `ICON_FA_FOLDER_TIMES`, `ICON_FA_FOLDER_TREE`, `ICON_FA_FOLDERS`, `ICON_FA_FONT`, `ICON_FA_FONT_AWESOME_LOGO_FULL`, `ICON_FA_FONT_CASE`, `ICON_FA_FOOTBALL_BALL`, `ICON_FA_FOOTBALL_HELMET`, `ICON_FA_FORKLIFT`, `ICON_FA_FORWARD`, `ICON_FA_FRAGILE`, `ICON_FA_FRENCH_FRIES`, `ICON_FA_FROG`, `ICON_FA_FROSTY_HEAD`, `ICON_FA_FROWN`, `ICON_FA_FROWN_OPEN`, `ICON_FA_FUNCTION`, `ICON_FA_FUNNEL_DOLLAR`, `ICON_FA_FUTBOL`, `ICON_FA_GALAXY`, `ICON_FA_GAME_BOARD`, `ICON_FA_GAME_BOARD_ALT`, `ICON_FA_GAME_CONSOLE_HANDHELD`, `ICON_FA_GAMEPAD`, `ICON_FA_GAMEPAD_ALT`, `ICON_FA_GARAGE`, `ICON_FA_GARAGE_CAR`, `ICON_FA_GARAGE_OPEN`, `ICON_FA_GAS_PUMP`, `ICON_FA_GAS_PUMP_SLASH`, `ICON_FA_GAVEL`, `ICON_FA_GEM`, `ICON_FA_GENDERLESS`, `ICON_FA_GHOST`, `ICON_FA_GIFT`, `ICON_FA_GIFT_CARD`, `ICON_FA_GIFTS`, `ICON_FA_GINGERBREAD_MAN`, `ICON_FA_GLASS`, `ICON_FA_GLASS_CHAMPAGNE`, `ICON_FA_GLASS_CHEERS`, `ICON_FA_GLASS_CITRUS`, `ICON_FA_GLASS_MARTINI`, `ICON_FA_GLASS_MARTINI_ALT`, `ICON_FA_GLASS_WHISKEY`, `ICON_FA_GLASS_WHISKEY_ROCKS`, `ICON_FA_GLASSES`, `ICON_FA_GLASSES_ALT`, `ICON_FA_GLOBE`, `ICON_FA_GLOBE_AFRICA`, `ICON_FA_GLOBE_AMERICAS`, `ICON_FA_GLOBE_ASIA`, `ICON_FA_GLOBE_EUROPE`, `ICON_FA_GLOBE_SNOW`, `ICON_FA_GLOBE_STAND`, `ICON_FA_GOLF_BALL`, `ICON_FA_GOLF_CLUB`, `ICON_FA_GOPURAM`, `ICON_FA_GRADUATION_CAP`, `ICON_FA_GRAMOPHONE`, `ICON_FA_GREATER_THAN`, `ICON_FA_GREATER_THAN_EQUAL`, `ICON_FA_GRIMACE`, `ICON_FA_GRIN`, `ICON_FA_GRIN_ALT`, `ICON_FA_GRIN_BEAM`, `ICON_FA_GRIN_BEAM_SWEAT`, `ICON_FA_GRIN_HEARTS`, `ICON_FA_GRIN_SQUINT`, `ICON_FA_GRIN_SQUINT_TEARS`, `ICON_FA_GRIN_STARS`, `ICON_FA_GRIN_TEARS`, `ICON_FA_GRIN_TONGUE`, `ICON_FA_GRIN_TONGUE_SQUINT`, `ICON_FA_GRIN_TONGUE_WINK`, `ICON_FA_GRIN_WINK`, `ICON_FA_GRIP_HORIZONTAL`, `ICON_FA_GRIP_LINES`, `ICON_FA_GRIP_LINES_VERTICAL`, `ICON_FA_GRIP_VERTICAL`, `ICON_FA_GUITAR`, `ICON_FA_GUITAR_ELECTRIC`, `ICON_FA_GUITARS`, `ICON_FA_H_SQUARE`, `ICON_FA_H1`, `ICON_FA_H2`, `ICON_FA_H3`, `ICON_FA_H4`, `ICON_FA_HAMBURGER`, `ICON_FA_HAMMER`, `ICON_FA_HAMMER_WAR`, `ICON_FA_HAMSA`, `ICON_FA_HAND_HEART`, `ICON_FA_HAND_HOLDING`, `ICON_FA_HAND_HOLDING_BOX`, `ICON_FA_HAND_HOLDING_HEART`, `ICON_FA_HAND_HOLDING_MAGIC`, `ICON_FA_HAND_HOLDING_SEEDLING`, `ICON_FA_HAND_HOLDING_USD`, `ICON_FA_HAND_HOLDING_WATER`, `ICON_FA_HAND_LIZARD`, `ICON_FA_HAND_MIDDLE_FINGER`, `ICON_FA_HAND_PAPER`, `ICON_FA_HAND_PEACE`, `ICON_FA_HAND_POINT_DOWN`, `ICON_FA_HAND_POINT_LEFT`, `ICON_FA_HAND_POINT_RIGHT`, `ICON_FA_HAND_POINT_UP`, `ICON_FA_HAND_POINTER`, `ICON_FA_HAND_RECEIVING`, `ICON_FA_HAND_ROCK`, `ICON_FA_HAND_SCISSORS`, `ICON_FA_HAND_SPOCK`, `ICON_FA_HANDS`, `ICON_FA_HANDS_HEART`, `ICON_FA_HANDS_HELPING`, `ICON_FA_HANDS_USD`, `ICON_FA_HANDSHAKE`, `ICON_FA_HANDSHAKE_ALT`, `ICON_FA_HANUKIAH`, `ICON_FA_HARD_HAT`, `ICON_FA_HASHTAG`, `ICON_FA_HAT_CHEF`, `ICON_FA_HAT_COWBOY`, `ICON_FA_HAT_COWBOY_SIDE`, `ICON_FA_HAT_SANTA`, `ICON_FA_HAT_WINTER`, `ICON_FA_HAT_WITCH`, `ICON_FA_HAT_WIZARD`, `ICON_FA_HDD`, `ICON_FA_HEAD_SIDE`, `ICON_FA_HEAD_SIDE_BRAIN`, `ICON_FA_HEAD_SIDE_HEADPHONES`, `ICON_FA_HEAD_SIDE_MEDICAL`, `ICON_FA_HEAD_VR`, `ICON_FA_HEADING`, `ICON_FA_HEADPHONES`, `ICON_FA_HEADPHONES_ALT`, `ICON_FA_HEADSET`, `ICON_FA_HEART`, `ICON_FA_HEART_BROKEN`, `ICON_FA_HEART_CIRCLE`, `ICON_FA_HEART_RATE`, `ICON_FA_HEART_SQUARE`, `ICON_FA_HEARTBEAT`, `ICON_FA_HEAT`, `ICON_FA_HELICOPTER`, `ICON_FA_HELMET_BATTLE`, `ICON_FA_HEXAGON`, `ICON_FA_HIGHLIGHTER`, `ICON_FA_HIKING`, `ICON_FA_HIPPO`, `ICON_FA_HISTORY`, `ICON_FA_HOCKEY_MASK`, `ICON_FA_HOCKEY_PUCK`, `ICON_FA_HOCKEY_STICKS`, `ICON_FA_HOLLY_BERRY`, `ICON_FA_HOME`, `ICON_FA_HOME_ALT`, `ICON_FA_HOME_HEART`, `ICON_FA_HOME_LG`, `ICON_FA_HOME_LG_ALT`, `ICON_FA_HOOD_CLOAK`, `ICON_FA_HORIZONTAL_RULE`, `ICON_FA_HORSE`, `ICON_FA_HORSE_HEAD`, `ICON_FA_HORSE_SADDLE`, `ICON_FA_HOSPITAL`, `ICON_FA_HOSPITAL_ALT`, `ICON_FA_HOSPITAL_SYMBOL`, `ICON_FA_HOSPITAL_USER`, `ICON_FA_HOSPITALS`, `ICON_FA_HOT_TUB`, `ICON_FA_HOTDOG`, `ICON_FA_HOTEL`, `ICON_FA_HOURGLASS`, `ICON_FA_HOURGLASS_END`, `ICON_FA_HOURGLASS_HALF`, `ICON_FA_HOURGLASS_START`, `ICON_FA_HOUSE`, `ICON_FA_HOUSE_DAMAGE`, `ICON_FA_HOUSE_DAY`, `ICON_FA_HOUSE_FLOOD`, `ICON_FA_HOUSE_LEAVE`, `ICON_FA_HOUSE_NIGHT`, `ICON_FA_HOUSE_RETURN`, `ICON_FA_HOUSE_SIGNAL`, `ICON_FA_HRYVNIA`, `ICON_FA_HUMIDITY`, `ICON_FA_HURRICANE`, `ICON_FA_I_CURSOR`, `ICON_FA_ICE_CREAM`, `ICON_FA_ICE_SKATE`, `ICON_FA_ICICLES`, `ICON_FA_ICONS`, `ICON_FA_ICONS_ALT`, `ICON_FA_ID_BADGE`, `ICON_FA_ID_CARD`, `ICON_FA_ID_CARD_ALT`, `ICON_FA_IGLOO`, `ICON_FA_IMAGE`, `ICON_FA_IMAGE_POLAROID`, `ICON_FA_IMAGES`, `ICON_FA_INBOX`, `ICON_FA_INBOX_IN`, `ICON_FA_INBOX_OUT`, `ICON_FA_INDENT`, `ICON_FA_INDUSTRY`, `ICON_FA_INDUSTRY_ALT`, `ICON_FA_INFINITY`, `ICON_FA_INFO`, `ICON_FA_INFO_CIRCLE`, `ICON_FA_INFO_SQUARE`, `ICON_FA_INHALER`, `ICON_FA_INTEGRAL`, `ICON_FA_INTERSECTION`, `ICON_FA_INVENTORY`, `ICON_FA_ISLAND_TROPICAL`, `ICON_FA_ITALIC`, `ICON_FA_JACK_O_LANTERN`, `ICON_FA_JEDI`, `ICON_FA_JOINT`, `ICON_FA_JOURNAL_WHILLS`, `ICON_FA_JOYSTICK`, `ICON_FA_JUG`, `ICON_FA_KAABA`, `ICON_FA_KAZOO`, `ICON_FA_KERNING`, `ICON_FA_KEY`, `ICON_FA_KEY_SKELETON`, `ICON_FA_KEYBOARD`, `ICON_FA_KEYNOTE`, `ICON_FA_KHANDA`, `ICON_FA_KIDNEYS`, `ICON_FA_KISS`, `ICON_FA_KISS_BEAM`, `ICON_FA_KISS_WINK_HEART`, `ICON_FA_KITE`, `ICON_FA_KIWI_BIRD`, `ICON_FA_KNIFE_KITCHEN`, `ICON_FA_LAMBDA`, `ICON_FA_LAMP`, `ICON_FA_LAMP_DESK`, `ICON_FA_LAMP_FLOOR`, `ICON_FA_LANDMARK`, `ICON_FA_LANDMARK_ALT`, `ICON_FA_LANGUAGE`, `ICON_FA_LAPTOP`, `ICON_FA_LAPTOP_CODE`, `ICON_FA_LAPTOP_MEDICAL`, `ICON_FA_LASSO`, `ICON_FA_LAUGH`, `ICON_FA_LAUGH_BEAM`, `ICON_FA_LAUGH_SQUINT`, `ICON_FA_LAUGH_WINK`, `ICON_FA_LAYER_GROUP`, `ICON_FA_LAYER_MINUS`, `ICON_FA_LAYER_PLUS`, `ICON_FA_LEAF`, `ICON_FA_LEAF_HEART`, `ICON_FA_LEAF_MAPLE`, `ICON_FA_LEAF_OAK`, `ICON_FA_LEMON`, `ICON_FA_LESS_THAN`, `ICON_FA_LESS_THAN_EQUAL`, `ICON_FA_LEVEL_DOWN`, `ICON_FA_LEVEL_DOWN_ALT`, `ICON_FA_LEVEL_UP`, `ICON_FA_LEVEL_UP_ALT`, `ICON_FA_LIFE_RING`, `ICON_FA_LIGHT_CEILING`, `ICON_FA_LIGHT_SWITCH`, `ICON_FA_LIGHT_SWITCH_OFF`, `ICON_FA_LIGHT_SWITCH_ON`, `ICON_FA_LIGHTBULB`, `ICON_FA_LIGHTBULB_DOLLAR`, `ICON_FA_LIGHTBULB_EXCLAMATION`, `ICON_FA_LIGHTBULB_ON`, `ICON_FA_LIGHTBULB_SLASH`, `ICON_FA_LIGHTS_HOLIDAY`, `ICON_FA_LINE_COLUMNS`, `ICON_FA_LINE_HEIGHT`, `ICON_FA_LINK`, `ICON_FA_LIPS`, `ICON_FA_LIRA_SIGN`, `ICON_FA_LIST`, `ICON_FA_LIST_ALT`, `ICON_FA_LIST_MUSIC`, `ICON_FA_LIST_OL`, `ICON_FA_LIST_UL`, `ICON_FA_LOCATION`, `ICON_FA_LOCATION_ARROW`, `ICON_FA_LOCATION_CIRCLE`, `ICON_FA_LOCATION_SLASH`, `ICON_FA_LOCK`, `ICON_FA_LOCK_ALT`, `ICON_FA_LOCK_OPEN`, `ICON_FA_LOCK_OPEN_ALT`, `ICON_FA_LONG_ARROW_ALT_DOWN`, `ICON_FA_LONG_ARROW_ALT_LEFT`, `ICON_FA_LONG_ARROW_ALT_RIGHT`, `ICON_FA_LONG_ARROW_ALT_UP`, `ICON_FA_LONG_ARROW_DOWN`, `ICON_FA_LONG_ARROW_LEFT`, `ICON_FA_LONG_ARROW_RIGHT`, `ICON_FA_LONG_ARROW_UP`, `ICON_FA_LOVESEAT`, `ICON_FA_LOW_VISION`, `ICON_FA_LUCHADOR`, `ICON_FA_LUGGAGE_CART`, `ICON_FA_LUNGS`, `ICON_FA_MACE`, `ICON_FA_MAGIC`, `ICON_FA_MAGNET`, `ICON_FA_MAIL_BULK`, `ICON_FA_MAILBOX`, `ICON_FA_MALE`, `ICON_FA_MANDOLIN`, `ICON_FA_MAP`, `ICON_FA_MAP_MARKED`, `ICON_FA_MAP_MARKED_ALT`, `ICON_FA_MAP_MARKER`, `ICON_FA_MAP_MARKER_ALT`, `ICON_FA_MAP_MARKER_ALT_SLASH`, `ICON_FA_MAP_MARKER_CHECK`, `ICON_FA_MAP_MARKER_EDIT`, `ICON_FA_MAP_MARKER_EXCLAMATION`, `ICON_FA_MAP_MARKER_MINUS`, `ICON_FA_MAP_MARKER_PLUS`, `ICON_FA_MAP_MARKER_QUESTION`, `ICON_FA_MAP_MARKER_SLASH`, `ICON_FA_MAP_MARKER_SMILE`, `ICON_FA_MAP_MARKER_TIMES`, `ICON_FA_MAP_PIN`, `ICON_FA_MAP_SIGNS`, `ICON_FA_MARKER`, `ICON_FA_MARS`, `ICON_FA_MARS_DOUBLE`, `ICON_FA_MARS_STROKE`, `ICON_FA_MARS_STROKE_H`, `ICON_FA_MARS_STROKE_V`, `ICON_FA_MASK`, `ICON_FA_MEAT`, `ICON_FA_MEDAL`, `ICON_FA_MEDKIT`, `ICON_FA_MEGAPHONE`, `ICON_FA_MEH`, `ICON_FA_MEH_BLANK`, `ICON_FA_MEH_ROLLING_EYES`, `ICON_FA_MEMORY`, `ICON_FA_MENORAH`, `ICON_FA_MERCURY`, `ICON_FA_METEOR`, `ICON_FA_MICROCHIP`, `ICON_FA_MICROPHONE`, `ICON_FA_MICROPHONE_ALT`, `ICON_FA_MICROPHONE_ALT_SLASH`, `ICON_FA_MICROPHONE_SLASH`, `ICON_FA_MICROPHONE_STAND`, `ICON_FA_MICROSCOPE`, `ICON_FA_MICROWAVE`, `ICON_FA_MIND_SHARE`, `ICON_FA_MINUS`, `ICON_FA_MINUS_CIRCLE`, `ICON_FA_MINUS_HEXAGON`, `ICON_FA_MINUS_OCTAGON`, `ICON_FA_MINUS_SQUARE`, `ICON_FA_MISTLETOE`, `ICON_FA_MITTEN`, `ICON_FA_MOBILE`, `ICON_FA_MOBILE_ALT`, `ICON_FA_MOBILE_ANDROID`, `ICON_FA_MOBILE_ANDROID_ALT`, `ICON_FA_MONEY_BILL`, `ICON_FA_MONEY_BILL_ALT`, `ICON_FA_MONEY_BILL_WAVE`, `ICON_FA_MONEY_BILL_WAVE_ALT`, `ICON_FA_MONEY_CHECK`, `ICON_FA_MONEY_CHECK_ALT`, `ICON_FA_MONEY_CHECK_EDIT`, `ICON_FA_MONEY_CHECK_EDIT_ALT`, `ICON_FA_MONITOR_HEART_RATE`, `ICON_FA_MONKEY`, `ICON_FA_MONUMENT`, `ICON_FA_MOON`, `ICON_FA_MOON_CLOUD`, `ICON_FA_MOON_STARS`, `ICON_FA_MORTAR_PESTLE`, `ICON_FA_MOSQUE`, `ICON_FA_MOTORCYCLE`, `ICON_FA_MOUNTAIN`, `ICON_FA_MOUNTAINS`, `ICON_FA_MOUSE`, `ICON_FA_MOUSE_ALT`, `ICON_FA_MOUSE_POINTER`, `ICON_FA_MP3_PLAYER`, `ICON_FA_MUG`, `ICON_FA_MUG_HOT`, `ICON_FA_MUG_MARSHMALLOWS`, `ICON_FA_MUG_TEA`, `ICON_FA_MUSIC`, `ICON_FA_MUSIC_ALT`, `ICON_FA_MUSIC_ALT_SLASH`, `ICON_FA_MUSIC_SLASH`, `ICON_FA_NARWHAL`, `ICON_FA_NETWORK_WIRED`, `ICON_FA_NEUTER`, `ICON_FA_NEWSPAPER`, `ICON_FA_NOT_EQUAL`, `ICON_FA_NOTES_MEDICAL`, `ICON_FA_OBJECT_GROUP`, `ICON_FA_OBJECT_UNGROUP`, `ICON_FA_OCTAGON`, `ICON_FA_OIL_CAN`, `ICON_FA_OIL_TEMP`, `ICON_FA_OM`, `ICON_FA_OMEGA`, `ICON_FA_ORNAMENT`, `ICON_FA_OTTER`, `ICON_FA_OUTDENT`, `ICON_FA_OUTLET`, `ICON_FA_OVEN`, `ICON_FA_OVERLINE`, `ICON_FA_PAGE_BREAK`, `ICON_FA_PAGER`, `ICON_FA_PAINT_BRUSH`, `ICON_FA_PAINT_BRUSH_ALT`, `ICON_FA_PAINT_ROLLER`, `ICON_FA_PALETTE`, `ICON_FA_PALLET`, `ICON_FA_PALLET_ALT`, `ICON_FA_PAPER_PLANE`, `ICON_FA_PAPERCLIP`, `ICON_FA_PARACHUTE_BOX`, `ICON_FA_PARAGRAPH`, `ICON_FA_PARAGRAPH_RTL`, `ICON_FA_PARKING`, `ICON_FA_PARKING_CIRCLE`, `ICON_FA_PARKING_CIRCLE_SLASH`, `ICON_FA_PARKING_SLASH`, `ICON_FA_PASSPORT`, `ICON_FA_PASTAFARIANISM`, `ICON_FA_PASTE`, `ICON_FA_PAUSE`, `ICON_FA_PAUSE_CIRCLE`, `ICON_FA_PAW`, `ICON_FA_PAW_ALT`, `ICON_FA_PAW_CLAWS`, `ICON_FA_PEACE`, `ICON_FA_PEGASUS`, `ICON_FA_PEN`, `ICON_FA_PEN_ALT`, `ICON_FA_PEN_FANCY`, `ICON_FA_PEN_NIB`, `ICON_FA_PEN_SQUARE`, `ICON_FA_PENCIL`, `ICON_FA_PENCIL_ALT`, `ICON_FA_PENCIL_PAINTBRUSH`, `ICON_FA_PENCIL_RULER`, `ICON_FA_PENNANT`, `ICON_FA_PEOPLE_CARRY`, `ICON_FA_PEPPER_HOT`, `ICON_FA_PERCENT`, `ICON_FA_PERCENTAGE`, `ICON_FA_PERSON_BOOTH`, `ICON_FA_PERSON_CARRY`, `ICON_FA_PERSON_DOLLY`, `ICON_FA_PERSON_DOLLY_EMPTY`, `ICON_FA_PERSON_SIGN`, `ICON_FA_PHONE`, `ICON_FA_PHONE_ALT`, `ICON_FA_PHONE_LAPTOP`, `ICON_FA_PHONE_OFFICE`, `ICON_FA_PHONE_PLUS`, `ICON_FA_PHONE_ROTARY`, `ICON_FA_PHONE_SLASH`, `ICON_FA_PHONE_SQUARE`, `ICON_FA_PHONE_SQUARE_ALT`, `ICON_FA_PHONE_VOLUME`, `ICON_FA_PHOTO_VIDEO`, `ICON_FA_PI`, `ICON_FA_PIANO`, `ICON_FA_PIANO_KEYBOARD`, `ICON_FA_PIE`, `ICON_FA_PIG`, `ICON_FA_PIGGY_BANK`, `ICON_FA_PILLS`, `ICON_FA_PIZZA`, `ICON_FA_PIZZA_SLICE`, `ICON_FA_PLACE_OF_WORSHIP`, `ICON_FA_PLANE`, `ICON_FA_PLANE_ALT`, `ICON_FA_PLANE_ARRIVAL`, `ICON_FA_PLANE_DEPARTURE`, `ICON_FA_PLANET_MOON`, `ICON_FA_PLANET_RINGED`, `ICON_FA_PLAY`, `ICON_FA_PLAY_CIRCLE`, `ICON_FA_PLUG`, `ICON_FA_PLUS`, `ICON_FA_PLUS_CIRCLE`, `ICON_FA_PLUS_HEXAGON`, `ICON_FA_PLUS_OCTAGON`, `ICON_FA_PLUS_SQUARE`, `ICON_FA_PODCAST`, `ICON_FA_PODIUM`, `ICON_FA_PODIUM_STAR`, `ICON_FA_POLICE_BOX`, `ICON_FA_POLL`, `ICON_FA_POLL_H`, `ICON_FA_POLL_PEOPLE`, `ICON_FA_POO`, `ICON_FA_POO_STORM`, `ICON_FA_POOP`, `ICON_FA_POPCORN`, `ICON_FA_PORTAL_ENTER`, `ICON_FA_PORTAL_EXIT`, `ICON_FA_PORTRAIT`, `ICON_FA_POUND_SIGN`, `ICON_FA_POWER_OFF`, `ICON_FA_PRAY`, `ICON_FA_PRAYING_HANDS`, `ICON_FA_PRESCRIPTION`, `ICON_FA_PRESCRIPTION_BOTTLE`, `ICON_FA_PRESCRIPTION_BOTTLE_ALT`, `ICON_FA_PRESENTATION`, `ICON_FA_PRINT`, `ICON_FA_PRINT_SEARCH`, `ICON_FA_PRINT_SLASH`, `ICON_FA_PROCEDURES`, `ICON_FA_PROJECT_DIAGRAM`, `ICON_FA_PROJECTOR`, `ICON_FA_PUMPKIN`, `ICON_FA_PUZZLE_PIECE`, `ICON_FA_QRCODE`, `ICON_FA_QUESTION`, `ICON_FA_QUESTION_CIRCLE`, `ICON_FA_QUESTION_SQUARE`, `ICON_FA_QUIDDITCH`, `ICON_FA_QUOTE_LEFT`, `ICON_FA_QUOTE_RIGHT`, `ICON_FA_QURAN`, `ICON_FA_RABBIT`, `ICON_FA_RABBIT_FAST`, `ICON_FA_RACQUET`, `ICON_FA_RADAR`, `ICON_FA_RADIATION`, `ICON_FA_RADIATION_ALT`, `ICON_FA_RADIO`, `ICON_FA_RADIO_ALT`, `ICON_FA_RAINBOW`, `ICON_FA_RAINDROPS`, `ICON_FA_RAM`, `ICON_FA_RAMP_LOADING`, `ICON_FA_RANDOM`, `ICON_FA_RAYGUN`, `ICON_FA_RECEIPT`, `ICON_FA_RECORD_VINYL`, `ICON_FA_RECTANGLE_LANDSCAPE`, `ICON_FA_RECTANGLE_PORTRAIT`, `ICON_FA_RECTANGLE_WIDE`, `ICON_FA_RECYCLE`, `ICON_FA_REDO`, `ICON_FA_REDO_ALT`, `ICON_FA_REFRIGERATOR`, `ICON_FA_REGISTERED`, `ICON_FA_REMOVE_FORMAT`, `ICON_FA_REPEAT`, `ICON_FA_REPEAT_1`, `ICON_FA_REPEAT_1_ALT`, `ICON_FA_REPEAT_ALT`, `ICON_FA_REPLY`, `ICON_FA_REPLY_ALL`, `ICON_FA_REPUBLICAN`, `ICON_FA_RESTROOM`, `ICON_FA_RETWEET`, `ICON_FA_RETWEET_ALT`, `ICON_FA_RIBBON`, `ICON_FA_RING`, `ICON_FA_RINGS_WEDDING`, `ICON_FA_ROAD`, `ICON_FA_ROBOT`, `ICON_FA_ROCKET`, `ICON_FA_ROCKET_LAUNCH`, `ICON_FA_ROUTE`, `ICON_FA_ROUTE_HIGHWAY`, `ICON_FA_ROUTE_INTERSTATE`, `ICON_FA_ROUTER`, `ICON_FA_RSS`, `ICON_FA_RSS_SQUARE`, `ICON_FA_RUBLE_SIGN`, `ICON_FA_RULER`, `ICON_FA_RULER_COMBINED`, `ICON_FA_RULER_HORIZONTAL`, `ICON_FA_RULER_TRIANGLE`, `ICON_FA_RULER_VERTICAL`, `ICON_FA_RUNNING`, `ICON_FA_RUPEE_SIGN`, `ICON_FA_RV`, `ICON_FA_SACK`, `ICON_FA_SACK_DOLLAR`, `ICON_FA_SAD_CRY`, `ICON_FA_SAD_TEAR`, `ICON_FA_SALAD`, `ICON_FA_SANDWICH`, `ICON_FA_SATELLITE`, `ICON_FA_SATELLITE_DISH`, `ICON_FA_SAUSAGE`, `ICON_FA_SAVE`, `ICON_FA_SAX_HOT`, `ICON_FA_SAXOPHONE`, `ICON_FA_SCALPEL`, `ICON_FA_SCALPEL_PATH`, `ICON_FA_SCANNER`, `ICON_FA_SCANNER_IMAGE`, `ICON_FA_SCANNER_KEYBOARD`, `ICON_FA_SCANNER_TOUCHSCREEN`, `ICON_FA_SCARECROW`, `ICON_FA_SCARF`, `ICON_FA_SCHOOL`, `ICON_FA_SCREWDRIVER`, `ICON_FA_SCROLL`, `ICON_FA_SCROLL_OLD`, `ICON_FA_SCRUBBER`, `ICON_FA_SCYTHE`, `ICON_FA_SD_CARD`, `ICON_FA_SEARCH`, `ICON_FA_SEARCH_DOLLAR`, `ICON_FA_SEARCH_LOCATION`, `ICON_FA_SEARCH_MINUS`, `ICON_FA_SEARCH_PLUS`, `ICON_FA_SEEDLING`, `ICON_FA_SEND_BACK`, `ICON_FA_SEND_BACKWARD`, `ICON_FA_SENSOR`, `ICON_FA_SENSOR_ALERT`, `ICON_FA_SENSOR_FIRE`, `ICON_FA_SENSOR_ON`, `ICON_FA_SENSOR_SMOKE`, `ICON_FA_SERVER`, `ICON_FA_SHAPES`, `ICON_FA_SHARE`, `ICON_FA_SHARE_ALL`, `ICON_FA_SHARE_ALT`, `ICON_FA_SHARE_ALT_SQUARE`, `ICON_FA_SHARE_SQUARE`, `ICON_FA_SHEEP`, `ICON_FA_SHEKEL_SIGN`, `ICON_FA_SHIELD`, `ICON_FA_SHIELD_ALT`, `ICON_FA_SHIELD_CHECK`, `ICON_FA_SHIELD_CROSS`, `ICON_FA_SHIP`, `ICON_FA_SHIPPING_FAST`, `ICON_FA_SHIPPING_TIMED`, `ICON_FA_SHISH_KEBAB`, `ICON_FA_SHOE_PRINTS`, `ICON_FA_SHOPPING_BAG`, `ICON_FA_SHOPPING_BASKET`, `ICON_FA_SHOPPING_CART`, `ICON_FA_SHOVEL`, `ICON_FA_SHOVEL_SNOW`, `ICON_FA_SHOWER`, `ICON_FA_SHREDDER`, `ICON_FA_SHUTTLE_VAN`, `ICON_FA_SHUTTLECOCK`, `ICON_FA_SICKLE`, `ICON_FA_SIGMA`, `ICON_FA_SIGN`, `ICON_FA_SIGN_IN`, `ICON_FA_SIGN_IN_ALT`, `ICON_FA_SIGN_LANGUAGE`, `ICON_FA_SIGN_OUT`, `ICON_FA_SIGN_OUT_ALT`, `ICON_FA_SIGNAL`, `ICON_FA_SIGNAL_1`, `ICON_FA_SIGNAL_2`, `ICON_FA_SIGNAL_3`, `ICON_FA_SIGNAL_4`, `ICON_FA_SIGNAL_ALT`, `ICON_FA_SIGNAL_ALT_1`, `ICON_FA_SIGNAL_ALT_2`, `ICON_FA_SIGNAL_ALT_3`, `ICON_FA_SIGNAL_ALT_SLASH`, `ICON_FA_SIGNAL_SLASH`, `ICON_FA_SIGNAL_STREAM`, `ICON_FA_SIGNATURE`, `ICON_FA_SIM_CARD`, `ICON_FA_SIREN`, `ICON_FA_SIREN_ON`, `ICON_FA_SITEMAP`, `ICON_FA_SKATING`, `ICON_FA_SKELETON`, `ICON_FA_SKI_JUMP`, `ICON_FA_SKI_LIFT`, `ICON_FA_SKIING`, `ICON_FA_SKIING_NORDIC`, `ICON_FA_SKULL`, `ICON_FA_SKULL_COW`, `ICON_FA_SKULL_CROSSBONES`, `ICON_FA_SLASH`, `ICON_FA_SLEDDING`, `ICON_FA_SLEIGH`, `ICON_FA_SLIDERS_H`, `ICON_FA_SLIDERS_H_SQUARE`, `ICON_FA_SLIDERS_V`, `ICON_FA_SLIDERS_V_SQUARE`, `ICON_FA_SMILE`, `ICON_FA_SMILE_BEAM`, `ICON_FA_SMILE_PLUS`, `ICON_FA_SMILE_WINK`, `ICON_FA_SMOG`, `ICON_FA_SMOKE`, `ICON_FA_SMOKING`, `ICON_FA_SMOKING_BAN`, `ICON_FA_SMS`, `ICON_FA_SNAKE`, `ICON_FA_SNOOZE`, `ICON_FA_SNOW_BLOWING`, `ICON_FA_SNOWBOARDING`, `ICON_FA_SNOWFLAKE`, `ICON_FA_SNOWFLAKES`, `ICON_FA_SNOWMAN`, `ICON_FA_SNOWMOBILE`, `ICON_FA_SNOWPLOW`, `ICON_FA_SOCKS`, `ICON_FA_SOLAR_PANEL`, `ICON_FA_SOLAR_SYSTEM`, `ICON_FA_SORT`, `ICON_FA_SORT_ALPHA_DOWN`, `ICON_FA_SORT_ALPHA_DOWN_ALT`, `ICON_FA_SORT_ALPHA_UP`, `ICON_FA_SORT_ALPHA_UP_ALT`, `ICON_FA_SORT_ALT`, `ICON_FA_SORT_AMOUNT_DOWN`, `ICON_FA_SORT_AMOUNT_DOWN_ALT`, `ICON_FA_SORT_AMOUNT_UP`, `ICON_FA_SORT_AMOUNT_UP_ALT`, `ICON_FA_SORT_CIRCLE`, `ICON_FA_SORT_CIRCLE_DOWN`, `ICON_FA_SORT_CIRCLE_UP`, `ICON_FA_SORT_DOWN`, `ICON_FA_SORT_NUMERIC_DOWN`, `ICON_FA_SORT_NUMERIC_DOWN_ALT`, `ICON_FA_SORT_NUMERIC_UP`, `ICON_FA_SORT_NUMERIC_UP_ALT`, `ICON_FA_SORT_SHAPES_DOWN`, `ICON_FA_SORT_SHAPES_DOWN_ALT`, `ICON_FA_SORT_SHAPES_UP`, `ICON_FA_SORT_SHAPES_UP_ALT`, `ICON_FA_SORT_SIZE_DOWN`, `ICON_FA_SORT_SIZE_DOWN_ALT`, `ICON_FA_SORT_SIZE_UP`, `ICON_FA_SORT_SIZE_UP_ALT`, `ICON_FA_SORT_UP`, `ICON_FA_SOUP`, `ICON_FA_SPA`, `ICON_FA_SPACE_SHUTTLE`, `ICON_FA_SPACE_STATION_MOON`, `ICON_FA_SPACE_STATION_MOON_ALT`, `ICON_FA_SPADE`, `ICON_FA_SPARKLES`, `ICON_FA_SPEAKER`, `ICON_FA_SPEAKERS`, `ICON_FA_SPELL_CHECK`, `ICON_FA_SPIDER`, `ICON_FA_SPIDER_BLACK_WIDOW`, `ICON_FA_SPIDER_WEB`, `ICON_FA_SPINNER`, `ICON_FA_SPINNER_THIRD`, `ICON_FA_SPLOTCH`, `ICON_FA_SPRAY_CAN`, `ICON_FA_SPRINKLER`, `ICON_FA_SQUARE`, `ICON_FA_SQUARE_FULL`, `ICON_FA_SQUARE_ROOT`, `ICON_FA_SQUARE_ROOT_ALT`, `ICON_FA_SQUIRREL`, `ICON_FA_STAFF`, `ICON_FA_STAMP`, `ICON_FA_STAR`, `ICON_FA_STAR_AND_CRESCENT`, `ICON_FA_STAR_CHRISTMAS`, `ICON_FA_STAR_EXCLAMATION`, `ICON_FA_STAR_HALF`, `ICON_FA_STAR_HALF_ALT`, `ICON_FA_STAR_OF_DAVID`, `ICON_FA_STAR_OF_LIFE`, `ICON_FA_STAR_SHOOTING`, `ICON_FA_STARFIGHTER`, `ICON_FA_STARFIGHTER_ALT`, `ICON_FA_STARS`, `ICON_FA_STARSHIP`, `ICON_FA_STARSHIP_FREIGHTER`, `ICON_FA_STEAK`, `ICON_FA_STEERING_WHEEL`, `ICON_FA_STEP_BACKWARD`, `ICON_FA_STEP_FORWARD`, `ICON_FA_STETHOSCOPE`, `ICON_FA_STICKY_NOTE`, `ICON_FA_STOCKING`, `ICON_FA_STOMACH`, `ICON_FA_STOP`, `ICON_FA_STOP_CIRCLE`, `ICON_FA_STOPWATCH`, `ICON_FA_STORE`, `ICON_FA_STORE_ALT`, `ICON_FA_STREAM`, `ICON_FA_STREET_VIEW`, `ICON_FA_STRETCHER`, `ICON_FA_STRIKETHROUGH`, `ICON_FA_STROOPWAFEL`, `ICON_FA_SUBSCRIPT`, `ICON_FA_SUBWAY`, `ICON_FA_SUITCASE`, `ICON_FA_SUITCASE_ROLLING`, `ICON_FA_SUN`, `ICON_FA_SUN_CLOUD`, `ICON_FA_SUN_DUST`, `ICON_FA_SUN_HAZE`, `ICON_FA_SUNGLASSES`, `ICON_FA_SUNRISE`, `ICON_FA_SUNSET`, `ICON_FA_SUPERSCRIPT`, `ICON_FA_SURPRISE`, `ICON_FA_SWATCHBOOK`, `ICON_FA_SWIMMER`, `ICON_FA_SWIMMING_POOL`, `ICON_FA_SWORD`, `ICON_FA_SWORD_LASER`, `ICON_FA_SWORD_LASER_ALT`, `ICON_FA_SWORDS`, `ICON_FA_SWORDS_LASER`, `ICON_FA_SYNAGOGUE`, `ICON_FA_SYNC`, `ICON_FA_SYNC_ALT`, `ICON_FA_SYRINGE`, `ICON_FA_TABLE`, `ICON_FA_TABLE_TENNIS`, `ICON_FA_TABLET`, `ICON_FA_TABLET_ALT`, `ICON_FA_TABLET_ANDROID`, `ICON_FA_TABLET_ANDROID_ALT`, `ICON_FA_TABLET_RUGGED`, `ICON_FA_TABLETS`, `ICON_FA_TACHOMETER`, `ICON_FA_TACHOMETER_ALT`, `ICON_FA_TACHOMETER_ALT_AVERAGE`, `ICON_FA_TACHOMETER_ALT_FAST`, `ICON_FA_TACHOMETER_ALT_FASTEST`, `ICON_FA_TACHOMETER_ALT_SLOW`, `ICON_FA_TACHOMETER_ALT_SLOWEST`, `ICON_FA_TACHOMETER_AVERAGE`, `ICON_FA_TACHOMETER_FAST`, `ICON_FA_TACHOMETER_FASTEST`, `ICON_FA_TACHOMETER_SLOW`, `ICON_FA_TACHOMETER_SLOWEST`, `ICON_FA_TACO`, `ICON_FA_TAG`, `ICON_FA_TAGS`, `ICON_FA_TALLY`, `ICON_FA_TANAKH`, `ICON_FA_TAPE`, `ICON_FA_TASKS`, `ICON_FA_TASKS_ALT`, `ICON_FA_TAXI`, `ICON_FA_TEETH`, `ICON_FA_TEETH_OPEN`, `ICON_FA_TELESCOPE`, `ICON_FA_TEMPERATURE_DOWN`, `ICON_FA_TEMPERATURE_FRIGID`, `ICON_FA_TEMPERATURE_HIGH`, `ICON_FA_TEMPERATURE_HOT`, `ICON_FA_TEMPERATURE_LOW`, `ICON_FA_TEMPERATURE_UP`, `ICON_FA_TENGE`, `ICON_FA_TENNIS_BALL`, `ICON_FA_TERMINAL`, `ICON_FA_TEXT`, `ICON_FA_TEXT_HEIGHT`, `ICON_FA_TEXT_SIZE`, `ICON_FA_TEXT_WIDTH`, `ICON_FA_TH`, `ICON_FA_TH_LARGE`, `ICON_FA_TH_LIST`, `ICON_FA_THEATER_MASKS`, `ICON_FA_THERMOMETER`, `ICON_FA_THERMOMETER_EMPTY`, `ICON_FA_THERMOMETER_FULL`, `ICON_FA_THERMOMETER_HALF`, `ICON_FA_THERMOMETER_QUARTER`, `ICON_FA_THERMOMETER_THREE_QUARTERS`, `ICON_FA_THETA`, `ICON_FA_THUMBS_DOWN`, `ICON_FA_THUMBS_UP`, `ICON_FA_THUMBTACK`, `ICON_FA_THUNDERSTORM`, `ICON_FA_THUNDERSTORM_MOON`, `ICON_FA_THUNDERSTORM_SUN`, `ICON_FA_TICKET`, `ICON_FA_TICKET_ALT`, `ICON_FA_TILDE`, `ICON_FA_TIMES`, `ICON_FA_TIMES_CIRCLE`, `ICON_FA_TIMES_HEXAGON`, `ICON_FA_TIMES_OCTAGON`, `ICON_FA_TIMES_SQUARE`, `ICON_FA_TINT`, `ICON_FA_TINT_SLASH`, `ICON_FA_TIRE`, `ICON_FA_TIRE_FLAT`, `ICON_FA_TIRE_PRESSURE_WARNING`, `ICON_FA_TIRE_RUGGED`, `ICON_FA_TIRED`, `ICON_FA_TOGGLE_OFF`, `ICON_FA_TOGGLE_ON`, `ICON_FA_TOILET`, `ICON_FA_TOILET_PAPER`, `ICON_FA_TOILET_PAPER_ALT`, `ICON_FA_TOMBSTONE`, `ICON_FA_TOMBSTONE_ALT`, `ICON_FA_TOOLBOX`, `ICON_FA_TOOLS`, `ICON_FA_TOOTH`, `ICON_FA_TOOTHBRUSH`, `ICON_FA_TORAH`, `ICON_FA_TORII_GATE`, `ICON_FA_TORNADO`, `ICON_FA_TRACTOR`, `ICON_FA_TRADEMARK`, `ICON_FA_TRAFFIC_CONE`, `ICON_FA_TRAFFIC_LIGHT`, `ICON_FA_TRAFFIC_LIGHT_GO`, `ICON_FA_TRAFFIC_LIGHT_SLOW`, `ICON_FA_TRAFFIC_LIGHT_STOP`, `ICON_FA_TRAILER`, `ICON_FA_TRAIN`, `ICON_FA_TRAM`, `ICON_FA_TRANSGENDER`, `ICON_FA_TRANSGENDER_ALT`, `ICON_FA_TRANSPORTER`, `ICON_FA_TRANSPORTER_1`, `ICON_FA_TRANSPORTER_2`, `ICON_FA_TRANSPORTER_3`, `ICON_FA_TRANSPORTER_EMPTY`, `ICON_FA_TRASH`, `ICON_FA_TRASH_ALT`, `ICON_FA_TRASH_RESTORE`, `ICON_FA_TRASH_RESTORE_ALT`, `ICON_FA_TRASH_UNDO`, `ICON_FA_TRASH_UNDO_ALT`, `ICON_FA_TREASURE_CHEST`, `ICON_FA_TREE`, `ICON_FA_TREE_ALT`, `ICON_FA_TREE_CHRISTMAS`, `ICON_FA_TREE_DECORATED`, `ICON_FA_TREE_LARGE`, `ICON_FA_TREE_PALM`, `ICON_FA_TREES`, `ICON_FA_TRIANGLE`, `ICON_FA_TRIANGLE_MUSIC`, `ICON_FA_TROPHY`, `ICON_FA_TROPHY_ALT`, `ICON_FA_TRUCK`, `ICON_FA_TRUCK_CONTAINER`, `ICON_FA_TRUCK_COUCH`, `ICON_FA_TRUCK_LOADING`, `ICON_FA_TRUCK_MONSTER`, `ICON_FA_TRUCK_MOVING`, `ICON_FA_TRUCK_PICKUP`, `ICON_FA_TRUCK_PLOW`, `ICON_FA_TRUCK_RAMP`, `ICON_FA_TRUMPET`, `ICON_FA_TSHIRT`, `ICON_FA_TTY`, `ICON_FA_TURKEY`, `ICON_FA_TURNTABLE`, `ICON_FA_TURTLE`, `ICON_FA_TV`, `ICON_FA_TV_ALT`, `ICON_FA_TV_MUSIC`, `ICON_FA_TV_RETRO`, `ICON_FA_TYPEWRITER`, `ICON_FA_UFO`, `ICON_FA_UFO_BEAM`, `ICON_FA_UMBRELLA`, `ICON_FA_UMBRELLA_BEACH`, `ICON_FA_UNDERLINE`, `ICON_FA_UNDO`, `ICON_FA_UNDO_ALT`, `ICON_FA_UNICORN`, `ICON_FA_UNION`, `ICON_FA_UNIVERSAL_ACCESS`, `ICON_FA_UNIVERSITY`, `ICON_FA_UNLINK`, `ICON_FA_UNLOCK`, `ICON_FA_UNLOCK_ALT`, `ICON_FA_UPLOAD`, `ICON_FA_USB_DRIVE`, `ICON_FA_USD_CIRCLE`, `ICON_FA_USD_SQUARE`, `ICON_FA_USER`, `ICON_FA_USER_ALIEN`, `ICON_FA_USER_ALT`, `ICON_FA_USER_ALT_SLASH`, `ICON_FA_USER_ASTRONAUT`, `ICON_FA_USER_CHART`, `ICON_FA_USER_CHECK`, `ICON_FA_USER_CIRCLE`, `ICON_FA_USER_CLOCK`, `ICON_FA_USER_COG`, `ICON_FA_USER_COWBOY`, `ICON_FA_USER_CROWN`, `ICON_FA_USER_EDIT`, `ICON_FA_USER_FRIENDS`, `ICON_FA_USER_GRADUATE`, `ICON_FA_USER_HARD_HAT`, `ICON_FA_USER_HEADSET`, `ICON_FA_USER_INJURED`, `ICON_FA_USER_LOCK`, `ICON_FA_USER_MD`, `ICON_FA_USER_MD_CHAT`, `ICON_FA_USER_MINUS`, `ICON_FA_USER_MUSIC`, `ICON_FA_USER_NINJA`, `ICON_FA_USER_NURSE`, `ICON_FA_USER_PLUS`, `ICON_FA_USER_ROBOT`, `ICON_FA_USER_SECRET`, `ICON_FA_USER_SHIELD`, `ICON_FA_USER_SLASH`, `ICON_FA_USER_TAG`, `ICON_FA_USER_TIE`, `ICON_FA_USER_TIMES`, `ICON_FA_USER_VISOR`, `ICON_FA_USERS`, `ICON_FA_USERS_CLASS`, `ICON_FA_USERS_COG`, `ICON_FA_USERS_CROWN`, `ICON_FA_USERS_MEDICAL`, `ICON_FA_UTENSIL_FORK`, `ICON_FA_UTENSIL_KNIFE`, `ICON_FA_UTENSIL_SPOON`, `ICON_FA_UTENSILS`, `ICON_FA_UTENSILS_ALT`, `ICON_FA_VACUUM`, `ICON_FA_VACUUM_ROBOT`, `ICON_FA_VALUE_ABSOLUTE`, `ICON_FA_VECTOR_SQUARE`, `ICON_FA_VENUS`, `ICON_FA_VENUS_DOUBLE`, `ICON_FA_VENUS_MARS`, `ICON_FA_VHS`, `ICON_FA_VIAL`, `ICON_FA_VIALS`, `ICON_FA_VIDEO`, `ICON_FA_VIDEO_PLUS`, `ICON_FA_VIDEO_SLASH`, `ICON_FA_VIHARA`, `ICON_FA_VIOLIN`, `ICON_FA_VOICEMAIL`, `ICON_FA_VOLCANO`, `ICON_FA_VOLLEYBALL_BALL`, `ICON_FA_VOLUME`, `ICON_FA_VOLUME_DOWN`, `ICON_FA_VOLUME_MUTE`, `ICON_FA_VOLUME_OFF`, `ICON_FA_VOLUME_SLASH`, `ICON_FA_VOLUME_UP`, `ICON_FA_VOTE_NAY`, `ICON_FA_VOTE_YEA`, `ICON_FA_VR_CARDBOARD`, `ICON_FA_WAGON_COVERED`, `ICON_FA_WALKER`, `ICON_FA_WALKIE_TALKIE`, `ICON_FA_WALKING`, `ICON_FA_WALLET`, `ICON_FA_WAND`, `ICON_FA_WAND_MAGIC`, `ICON_FA_WAREHOUSE`, `ICON_FA_WAREHOUSE_ALT`, `ICON_FA_WASHER`, `ICON_FA_WATCH`, `ICON_FA_WATCH_CALCULATOR`, `ICON_FA_WATCH_FITNESS`, `ICON_FA_WATER`, `ICON_FA_WATER_LOWER`, `ICON_FA_WATER_RISE`, `ICON_FA_WAVE_SINE`, `ICON_FA_WAVE_SQUARE`, `ICON_FA_WAVE_TRIANGLE`, `ICON_FA_WAVEFORM`, `ICON_FA_WAVEFORM_PATH`, `ICON_FA_WEBCAM`, `ICON_FA_WEBCAM_SLASH`, `ICON_FA_WEIGHT`, `ICON_FA_WEIGHT_HANGING`, `ICON_FA_WHALE`, `ICON_FA_WHEAT`, `ICON_FA_WHEELCHAIR`, `ICON_FA_WHISTLE`, `ICON_FA_WIFI`, `ICON_FA_WIFI_1`, `ICON_FA_WIFI_2`, `ICON_FA_WIFI_SLASH`, `ICON_FA_WIND`, `ICON_FA_WIND_TURBINE`, `ICON_FA_WIND_WARNING`, `ICON_FA_WINDOW`, `ICON_FA_WINDOW_ALT`, `ICON_FA_WINDOW_CLOSE`, `ICON_FA_WINDOW_FRAME`, `ICON_FA_WINDOW_FRAME_OPEN`, `ICON_FA_WINDOW_MAXIMIZE`, `ICON_FA_WINDOW_MINIMIZE`, `ICON_FA_WINDOW_RESTORE`, `ICON_FA_WINDSOCK`, `ICON_FA_WINE_BOTTLE`, `ICON_FA_WINE_GLASS`, `ICON_FA_WINE_GLASS_ALT`, `ICON_FA_WON_SIGN`, `ICON_FA_WREATH`, `ICON_FA_WRENCH`, `ICON_FA_X_RAY`, `ICON_FA_YEN_SIGN`, `ICON_FA_YIN_YANG`