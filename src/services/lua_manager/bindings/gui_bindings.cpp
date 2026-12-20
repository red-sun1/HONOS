#include "gui_bindings.hpp"

#include "renderer/gui/gui.hpp"
#include "../gui_designer.hpp"
#include "util/gui_util.hpp"
#include "services/feature_handler/feature_handler.hpp"
#include "services/lua_manager/lua_manager.hpp"

namespace menu //todo add all of these bindings to a help file with explanations so people dont have to scour source code to make their menu gui
{
	void gui_bindings::initialize(sol::state& lua, bool is_preview)
	{
		lua_state = &lua;
		preview = is_preview;
		Gui = lua.create_named_table("Gui");

		lua.new_usertype<ImVec2>("ImVec2", sol::constructors<ImVec2(), ImVec2(float, float)>(), "x", &ImVec2::x, "y", &ImVec2::y);

		Gui.set_function("GetGuiScripts", [](sol::this_state state)
			{
				sol::state_view lua(state);
				sol::table scripts = lua.create_table();

				int index = 1;

				for (const auto& script : lua_manager.get_gui_scripts())
					scripts[index++] = script;

				return scripts;
			});

		Gui.set_function("GetCurrentGuiScript", []() -> std::string
			{
				return lua_manager.get_current_gui_script();
			});

		Gui.set_function("SetGuiScript", [this](const std::string& script) -> bool
			{
				if (preview)
					return false;

				return lua_manager.request_script_switch(script);
			});

		lua.new_usertype<gui_draw_list>("DrawList", sol::no_constructor,

			"AddCircleFilled", [](gui_draw_list& self, float x, float y, float radius, ImU32 color, int segments)
			{
				auto* draw = self.get();
				if (!draw)
					return;

				draw->AddCircleFilled(ImVec2(x, y), radius, color, segments);
			},

			"AddLine", [](gui_draw_list& self, float x1, float y1, float x2, float y2, ImU32 color, float thickness)
			{
				auto* draw = self.get();
				if (!draw)
					return;

				draw->AddLine(ImVec2(x1, y1), ImVec2(x2, y2), color, thickness);
			},

			"Addimage", [](gui_draw_list& self, std::uintptr_t texture, float x1, float y1, float x2, float y2, float u1, float v1, float u2, float v2, ImU32 tint)
			{
				auto* draw = self.get();
				if (!draw)
					return;

				auto* view = gui_designer.resolve_image_handle(texture);
				if (!view)
					return;

				draw->AddImage(reinterpret_cast<ImTextureID>(view), ImVec2(x1, y1), ImVec2(x2, y2), ImVec2(u1, v1), ImVec2(u2, v2), tint);
			});

		lua.new_usertype<gui_io>("GuiIO", sol::no_constructor,
			"GetMousePos", [](gui_io&) -> ImVec2
			{
				if (!ImGui::GetCurrentContext())
					return ImVec2();

				return ImGui::GetIO().MousePos;
			},

			"IsMouseDown", [](gui_io&, int button) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return button >= 0 && button < ImGuiMouseButton_COUNT
					&& ImGui::IsMouseDown(static_cast<ImGuiMouseButton>(button));
			},

			"IsMouseClicked", [](gui_io&, int button) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return button >= 0 && button < ImGuiMouseButton_COUNT
					&& ImGui::IsMouseClicked(static_cast<ImGuiMouseButton>(button));
			},

			"IsMouseReleased", [](gui_io&, int button) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return button >= 0 && button < ImGuiMouseButton_COUNT
					&& ImGui::IsMouseReleased(static_cast<ImGuiMouseButton>(button));
			},

			"GetMouseWheel", [](gui_io&) -> float
			{
				if (!ImGui::GetCurrentContext())
					return 0.f;

				return ImGui::GetIO().MouseWheel;
			},

			"GetMouseWheelH", [](gui_io&) -> float
			{
				if (!ImGui::GetCurrentContext())
					return 0.f;

				return ImGui::GetIO().MouseWheelH;
			},

			"GetDisplaySize", [](gui_io&) -> ImVec2
			{
				if (!ImGui::GetCurrentContext())
					return ImVec2();

				return ImGui::GetIO().DisplaySize;
			},

			"GetDeltaTime", [](gui_io&) -> float
			{
				if (!ImGui::GetCurrentContext())
					return 0.f;

				return ImGui::GetIO().DeltaTime;
			},

			"GetFramerate", [](gui_io&) -> float
			{
				if (!ImGui::GetCurrentContext())
					return 0.f;

				return ImGui::GetIO().Framerate;
			},

			"GetWantCaptureMouse", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().WantCaptureMouse;
			},

			"GetWantCaptureKeyboard", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().WantCaptureKeyboard;
			},

			"GetWantTextInput", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().WantTextInput;
			},

			"GetKeyCtrl", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().KeyCtrl;
			},

			"GetKeyShift", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().KeyShift;
			},

			"GetKeyAlt", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().KeyAlt;
			},

			"GetKeySuper", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().KeySuper;
			},

			"GetMouseDrawCursor", [](gui_io&) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::GetIO().MouseDrawCursor;
			},

			"IsKeyDown", [](gui_io&, int key) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::IsKeyDown(static_cast<ImGuiKey>(key));
			},

			"IsKeyPressed", [](gui_io&, int key) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::IsKeyPressed(static_cast<ImGuiKey>(key));
			},

			"IsKeyReleased", [](gui_io&, int key) -> bool
			{
				if (!ImGui::GetCurrentContext())
					return false;

				return ImGui::IsKeyReleased(static_cast<ImGuiKey>(key));
			});

		Gui.set_function("GetIO", []() -> gui_io
			{
				return {};
			});

		Gui.set_function("ColorConvertFloat4ToU32", [](float r, float g, float b, float a) -> ImU32
			{
				return ImGui::ColorConvertFloat4ToU32(ImVec4(r, g, b, a));
			});

		Gui.set_function("GetBackgroundDrawList", []() -> gui_draw_list
			{
				return { gui_draw_list::type::background };
			});

		Gui.set_function("GetForegroundDrawList", []() -> gui_draw_list
			{
				return { gui_draw_list::type::foreground };
			});

		Gui.set_function("GetWindowDrawList", []() -> gui_draw_list
			{
				return { gui_draw_list::type::window };
			});

		Gui.set_function("GetTime", []() -> double
			{
				return ImGui::GetTime();
			});

		Gui.set_function("GetFrameCount", []() -> int
			{
				return ImGui::GetFrameCount();
			});

		Gui.set_function("GetCursorScreenPos", []() -> ImVec2
			{
				return ImGui::GetCursorScreenPos();
			});

		Gui.set_function("GetWindowPos", []() -> ImVec2
			{
				return ImGui::GetWindowPos();
			});
		Gui.set_function("GetWindowSize", []() -> ImVec2
			{
				return ImGui::GetWindowSize();
			});

		Gui.set_function("GetMousePos", []() -> ImVec2
			{
				return ImGui::GetMousePos();
			});

		Gui.set_function("IsMouseDown", [](int button) -> bool
			{
				return ImGui::IsMouseDown(button);
			});

		Gui.set_function("IsMouseClicked", [](int button) -> bool
			{
				return ImGui::IsMouseClicked(button);
			});

		Gui.set_function("IsKeyDown", [](int key) -> bool
			{
				return ImGui::IsKeyDown(static_cast<ImGuiKey>(key));
			});

		Gui.set_function("IsKeyPressed", [](int key) -> bool
			{
				return ImGui::IsKeyPressed(static_cast<ImGuiKey>(key));
			});

		//Feature Stuff

		Gui.set_function("ToggleFeature", [this](const std::string& feature)//make sure to notify what features are missing from the gui on start and prompt if designer should be warned again, also handle the toggling in c++
			{
				g_gui_util.checkbox(feature);
			});

		Gui.set_function("ExecuteFeature", [this](const std::string& feature)
			{
				g_gui_util.button(feature);
			});
		//
		//prob move me to feature bindings
		//


		//settings
		Gui.set_function("SaveConfig", [](const std::string& name)
			{
				return g_settings.save_config(name);
			}
		);

		Gui.set_function("LoadConfig", [](const std::string& name)
			{
				return g_settings.load_config(name);
			}
		);

		Gui.set_function("GetActiveConfig", []() -> std::string
			{
				return g_settings.get_active_config();
			}
		);

		Gui.set_function("GetConfigs", [](sol::this_state state)
			{
				sol::state_view lua(state);
				sol::table configs = lua.create_table();

				for (const std::string& name : g_settings.get_configs())
					configs.add(name);

				return configs;
			}
		);

		Gui.set_function("GetLocal", [](sol::this_state state, const std::string& feature, const std::string& local, const std::string& type) -> sol::object
			{
				sol::state_view lua(state);

				if (type == "int")
					return sol::make_object(lua, g_feature_handler.get_local<int>(feature, local));

				if (type == "float")
					return sol::make_object(lua, g_feature_handler.get_local<float>(feature, local));

				if (type == "double")
					return sol::make_object(lua, g_feature_handler.get_local<double>(feature, local));

				if (type == "bool")
					return sol::make_object(lua, g_feature_handler.get_local<bool>(feature, local));

				if (type == "string")
					return sol::make_object(lua, g_feature_handler.get_local<std::string>(feature, local));

				return sol::make_object(lua, sol::nil);
			}
		);

		Gui.set_function("SetLocal", [](const std::string& feature_name, const std::string& local_name, sol::object value, const std::string& type) -> bool
			{
				try
				{
					if (!g_feature_handler.is_local_valid(feature_name, local_name))
						return false;

					if (type == "int")
						g_feature_handler.set_local<int>(
							feature_name, local_name, value.as<int>());

					else if (type == "float")
						g_feature_handler.set_local<float>(
							feature_name, local_name, value.as<float>());

					else if (type == "double")
						g_feature_handler.set_local<double>(
							feature_name, local_name, value.as<double>());

					else if (type == "bool")
						g_feature_handler.set_local<bool>(
							feature_name, local_name, value.as<bool>());

					else if (type == "string")
						g_feature_handler.set_local<std::string>(
							feature_name, local_name, value.as<std::string>());

					else
						return false;

					return true;
				}
				catch (const std::exception& e)
				{
					LOG(WARNING) << "SetLocal failed: " << e.what();
					return false;
				}
			});

		//
		////
		//

		//Custom Gui Function

		Gui.set_function("CenterText", [this](const std::string& text, bool separator, bool usemax = false)
			{
				g_gui_util.centertext(text, separator, usemax);
			});

		Gui.set_function("Close", [this]()
			{
				active = false;
				exit(0);
			});

		Gui.set_function("ToggleDesigner", [this]()
			{
				gui_designer.is_open() ? gui_designer.close() : gui_designer.open();
			});

		//ImGui Functions

		Gui.set_function("Begin", [this](const std::string& name, int flags) -> bool
			{
				//if (preview)
				//	return ImGui::BeginChild(name.c_str(), ImVec2(0.f, 0.f), true, static_cast<ImGuiWindowFlags>(flags));

				return ImGui::Begin(name.c_str(), &active, static_cast<ImGuiWindowFlags>(flags));
			});

		Gui.set_function("End", [this]()
			{
				//if (preview)
				//	ImGui::EndChild();
				//else
				ImGui::End();
			});

		Gui.set_function("BeginChild", [this](const std::string& id, float width, float height, bool border, int flags) -> bool
			{
				return ImGui::BeginChild(id.c_str(), ImVec2(width, height), border, static_cast<ImGuiWindowFlags>(flags));
			});

		Gui.set_function("EndChild", [this]()
			{
				ImGui::EndChild();
			});

		Gui.set_function("SetNextWindowSize", [this](float width, float height, int condition)
			{
				//if (preview)
				//	return;

				ImGui::SetNextWindowSize(ImVec2(width, height), static_cast<ImGuiCond>(condition));
			});

		Gui.set_function("SetNextWindowPos", [this](float x, float y, int condition)
			{
				//if (preview)
				//	return;

				ImGui::SetNextWindowPos(ImVec2(x, y), static_cast<ImGuiCond>(condition));
			});

		Gui.set_function("SetWindowSize", [this](float width, float height, int condition)
			{
				//if (preview)
				//	return;

				ImGui::SetWindowSize(ImVec2(width, height), static_cast<ImGuiCond>(condition));
			});

		Gui.set_function("SetWindowPos", [this](float x, float y, int condition)
			{
				//if (preview)
				//	return;

				ImGui::SetWindowPos(ImVec2(x, y), static_cast<ImGuiCond>(condition));
			});

		Gui.set_function("SetWindowFontScale", [](float scale)
			{
				ImGui::SetWindowFontScale(scale);
			});

		Gui.set_function("GetWindowWidth", [this]() -> float
			{
				return ImGui::GetWindowWidth();
			});

		Gui.set_function("GetWindowHeight", [this]() -> float
			{
				return ImGui::GetWindowHeight();
			});

		Gui.set_function("Text", [this](const std::string& text)
			{
				ImGui::Text(text.c_str());
			});

		Gui.set_function("TextColored", [this](float r, float g, float b, float a, const std::string& text)
			{
				ImGui::TextColored(ImVec4(r, g, b, a), "%s", text.c_str());
			});

		Gui.set_function("TextDisabled", [this](const std::string& text)
			{
				ImGui::TextDisabled("%s", text.c_str());
			});

		Gui.set_function("TextWrapped", [this](const std::string& text)
			{
				ImGui::TextWrapped("%s", text.c_str());
			});

		Gui.set_function("TextUnformatted", [this](const std::string& text)
			{
				ImGui::TextUnformatted(text.c_str());
			});

		Gui.set_function("BulletText", [this](const std::string& text)
			{
				ImGui::BulletText("%s", text.c_str());
			});

		Gui.set_function("LabelText", [](const std::string& label, const std::string& text)
			{
				ImGui::LabelText(label.c_str(), "%s", text.c_str());
			});

		Gui.set_function("Button", [](const std::string& label, float width, float height) -> bool
			{
				return ImGui::Button(label.c_str(), ImVec2(width, height));
			});

		Gui.set_function("SmallButton", [](const std::string& label) -> bool
			{
				return ImGui::SmallButton(label.c_str());
			});

		Gui.set_function("InvisibleButton", [](const std::string& id, float width, float height) -> bool
			{
				return ImGui::InvisibleButton(id.c_str(), ImVec2(width, height));
			});

		Gui.set_function("ArrowButton", [](const std::string& id, int direction) -> bool
			{
				return ImGui::ArrowButton(id.c_str(), static_cast<ImGuiDir>(direction));
			});

		Gui.set_function("Checkbox", [](const std::string& label, bool value) -> bool
			{
				ImGui::Checkbox(label.c_str(), &value);
				return value;
			});

		Gui.set_function("RadioButton", [](const std::string& label, bool active) -> bool
			{
				return ImGui::RadioButton(label.c_str(), active);
			});

		Gui.set_function("SliderInt", [](const std::string& label, int value, int min, int max) -> int
			{
				ImGui::SliderInt(label.c_str(), &value, min, max);
				return value;
			});

		Gui.set_function("SliderFloat", [](const std::string& label, float value, float min, float max) -> float
			{
				ImGui::SliderFloat(label.c_str(), &value, min, max);
				return value;
			});

		Gui.set_function("SliderAngle", [](const std::string& label, float value, float min, float max) -> float
			{
				ImGui::SliderAngle(label.c_str(), &value, min, max);
				return value;
			});

		Gui.set_function("DragInt", [](const std::string& label, int value, float speed, int min, int max) -> int
			{
				ImGui::DragInt(label.c_str(), &value, speed, min, max);
				return value;
			});

		Gui.set_function("DragFloat", [](const std::string& label, float value, float speed, float min, float max) -> float
			{
				ImGui::DragFloat(label.c_str(), &value, speed, min, max);
				return value;
			});

		Gui.set_function("InputInt", [](const std::string& label, int value) -> int
			{
				ImGui::InputInt(label.c_str(), &value);
				return value;
			});

		Gui.set_function("InputFloat", [](const std::string& label, float value) -> float
			{
				ImGui::InputFloat(label.c_str(), &value);
				return value;
			});

		Gui.set_function("InputText", [](const std::string& label, const std::string& value) -> std::string
			{
				char buffer[4096] = {};
				strncpy_s(buffer, sizeof(buffer), value.c_str(), sizeof(buffer) - 1);
				ImGui::InputText(label.c_str(), buffer, sizeof(buffer));
				return std::string(buffer);
			});

		Gui.set_function("InputTextMultiline", [](const std::string& label, const std::string& value, float width, float height) -> std::string
			{
				char buffer[4096] = {};
				strncpy_s(buffer, sizeof(buffer), value.c_str(), sizeof(buffer) - 1);
				ImGui::InputTextMultiline(label.c_str(), buffer, sizeof(buffer), ImVec2(width, height));
				return std::string(buffer);
			});

		Gui.set_function("Combo", [](const std::string& label, int current, sol::table items) -> int
			{
				std::vector<std::string> strings;
				std::vector<const char*> item_ptrs;

				for (auto& pair : items)
					strings.push_back(pair.second.as<std::string>());

				for (auto& item : strings)
					item_ptrs.push_back(item.c_str());

				if (!item_ptrs.empty())
					ImGui::Combo(label.c_str(), &current, item_ptrs.data(), static_cast<int>(item_ptrs.size()));

				return current;
			});

		Gui.set_function("Selectable", [](const std::string& label, bool selected) -> bool
			{
				return ImGui::Selectable(label.c_str(), selected);
			});

		//layout stuff

		Gui.set_function("GetContentRegionAvail", []() -> ImVec2
			{
				return ImGui::GetContentRegionAvail();
			});

		Gui.set_function("GetContentRegionMax", []() -> ImVec2
			{
				return ImGui::GetContentRegionMax();
			});

		Gui.set_function("SameLine", []()
			{
				ImGui::SameLine();
			});

		Gui.set_function("NewLine", []()
			{
				ImGui::NewLine();
			});

		Gui.set_function("Spacing", []()
			{
				ImGui::Spacing();
			});

		Gui.set_function("Separator", []()
			{
				ImGui::Separator();
			});

		Gui.set_function("SeparatorText", [](const std::string& text)
			{
				ImGui::SeparatorText(text.c_str());
			});

		Gui.set_function("Dummy", [](float width, float height)
			{
				ImGui::Dummy(ImVec2(width, height));
			});

		Gui.set_function("Indent", [](float width)
			{
				ImGui::Indent(width);
			});

		Gui.set_function("Unindent", [](float width)
			{
				ImGui::Unindent(width);
			});

		Gui.set_function("BeginGroup", []()
			{
				ImGui::BeginGroup();
			});

		Gui.set_function("EndGroup", []()
			{
				ImGui::EndGroup();
			});

		Gui.set_function("SetCursorPos", [](float x, float y)
			{
				ImGui::SetCursorPos(ImVec2(x, y));
			});

		Gui.set_function("SetCursorPosX", [](float x)
			{
				ImGui::SetCursorPosX(x);
			});

		Gui.set_function("SetCursorPosY", [](float y)
			{
				ImGui::SetCursorPosY(y);
			});

		Gui.set_function("TreeNode", [](const std::string& label) -> bool
			{
				return ImGui::TreeNode(label.c_str());
			});

		Gui.set_function("TreeNodeEx", [](const std::string& label, int flags) -> bool
			{
				return ImGui::TreeNodeEx(label.c_str(), static_cast<ImGuiTreeNodeFlags>(flags));
			});

		Gui.set_function("TreePop", []()
			{
				ImGui::TreePop();
			});

		Gui.set_function("CollapsingHeader", [](const std::string& label, int flags) -> bool
			{
				return ImGui::CollapsingHeader(label.c_str(), static_cast<ImGuiTreeNodeFlags>(flags));
			});

		//tabbar

		Gui.set_function("BeginTabBar", [](const std::string& id, int flags) -> bool
			{
				return ImGui::BeginTabBar(id.c_str(), static_cast<ImGuiTabBarFlags>(flags));
			});

		Gui.set_function("EndTabBar", []()
			{
				ImGui::EndTabBar();
			});

		Gui.set_function("BeginTabItem", [](const std::string& label, int flags) -> bool
			{
				return ImGui::BeginTabItem(label.c_str(), nullptr, static_cast<ImGuiTabItemFlags>(flags));
			});

		Gui.set_function("EndTabItem", []()
			{
				ImGui::EndTabItem();
			});

		//popup windows

		Gui.set_function("OpenPopup", [](const std::string& id)
			{
				ImGui::OpenPopup(id.c_str());
			});

		Gui.set_function("BeginPopup", [](const std::string& id, int flags) -> bool
			{
				return ImGui::BeginPopup(id.c_str(), static_cast<ImGuiWindowFlags>(flags));
			});

		Gui.set_function("EndPopup", []()
			{
				ImGui::EndPopup();
			});

		Gui.set_function("CloseCurrentPopup", []()
			{
				ImGui::CloseCurrentPopup();
			});

		Gui.set_function("IsPopupOpen", [](const std::string& id) -> bool
			{
				return ImGui::IsPopupOpen(id.c_str());
			});

		//built in imguimenu sys

		Gui.set_function("BeginMenuBar", []() -> bool
			{
				return ImGui::BeginMenuBar();
			});

		Gui.set_function("EndMenuBar", []()
			{
				ImGui::EndMenuBar();
			});

		Gui.set_function("BeginMainMenuBar", []() -> bool
			{
				return ImGui::BeginMainMenuBar();
			});

		Gui.set_function("EndMainMenuBar", []()
			{
				ImGui::EndMainMenuBar();
			});

		Gui.set_function("BeginMenu", [](const std::string& label, bool enabled) -> bool
			{
				return ImGui::BeginMenu(label.c_str(), enabled);
			});

		Gui.set_function("EndMenu", []()
			{
				ImGui::EndMenu();
			});

		Gui.set_function("MenuItem", [](const std::string& label, bool selected, bool enabled) -> bool
			{
				return ImGui::MenuItem(label.c_str(), nullptr, selected, enabled);
			});

		//table stuff, remove me?

		Gui.set_function("BeginTable", [](const std::string& id, int columns, int flags, float width, float height) -> bool
			{
				return ImGui::BeginTable(id.c_str(), columns, static_cast<ImGuiTableFlags>(flags), ImVec2(width, height));
			});

		Gui.set_function("EndTable", []()
			{
				ImGui::EndTable();
			});

		Gui.set_function("TableNextRow", []()
			{
				ImGui::TableNextRow();
			});

		Gui.set_function("TableNextColumn", []() -> bool
			{
				return ImGui::TableNextColumn();
			});

		Gui.set_function("TableSetupColumn", [](const std::string& label, int flags, float width)
			{
				ImGui::TableSetupColumn(label.c_str(), static_cast<ImGuiTableColumnFlags>(flags), width);
			});

		Gui.set_function("TableHeadersRow", []()
			{
				ImGui::TableHeadersRow();
			});

		//tooltip

		Gui.set_function("SetTooltip", [](const std::string& text)
			{
				ImGui::SetTooltip("%s", text.c_str());
			});

		Gui.set_function("BeginTooltip", []()
			{
				ImGui::BeginTooltip();
			});

		Gui.set_function("EndTooltip", []()
			{
				ImGui::EndTooltip();
			});

		Gui.set_function("PushID", [](const std::string& id)
			{
				ImGui::PushID(id.c_str());
			});

		Gui.set_function("PopID", []()
			{
				ImGui::PopID();
			});

		//Item state for tooltips n shit

		Gui.set_function("IsItemHovered", []() -> bool
			{
				return ImGui::IsItemHovered();
			});

		Gui.set_function("IsItemActive", []() -> bool
			{
				return ImGui::IsItemActive();
			});

		Gui.set_function("IsItemClicked", [](int button) -> bool
			{
				return ImGui::IsItemClicked(button);
			});

		Gui.set_function("IsItemFocused", []() -> bool
			{
				return ImGui::IsItemFocused();
			});

		Gui.set_function("IsItemVisible", []() -> bool
			{
				return ImGui::IsItemVisible();
			});

		Gui.set_function("SetKeyboardFocusHere", []()
			{
				ImGui::SetKeyboardFocusHere();
			});

		Gui.set_function("SetItemDefaultFocus", []()
			{
				ImGui::SetItemDefaultFocus();
			});

		//
		// images are very wonky with imgui normally. TODO make a easy way to use preset images, maybe allow custom images but that can be a vulnerablity risk
		//

		Gui.set_function("Loadimage", [](const std::string& relative_path) -> std::uintptr_t
			{
				return gui_designer.load_image_handle(relative_path);
			});

		Gui.set_function("image", [](std::uintptr_t texture, float width, float height)
			{
				auto* view = gui_designer.resolve_image_handle(texture);
				if (view)
					ImGui::Image(reinterpret_cast<ImTextureID>(view), ImVec2(width, height));
			});

		Gui.set_function("imageButton", [](const std::string& id, std::uintptr_t texture, float width, float height) -> bool
			{
				auto* view = gui_designer.resolve_image_handle(texture);
				if (!view)
					return false;

				return ImGui::ImageButton(id.c_str(), reinterpret_cast<ImTextureID>(view), ImVec2(width, height));
			});

		//Colors

		Gui.set_function("ColorEdit3", [this](const std::string& label, float r, float g, float b, int flags) -> sol::table
			{
				float color[3] = { r, g, b };

				ImGui::ColorEdit3(label.c_str(), color, static_cast<ImGuiColorEditFlags>(flags));

				sol::table result = lua_state->create_table();

				result[1] = color[0];
				result[2] = color[1];
				result[3] = color[2];

				return result;
			});

		Gui.set_function("ColorEdit4", [this](const std::string& label, float r, float g, float b, float a, int flags) -> sol::table
			{
				float color[4] = { r, g, b, a };

				ImGui::ColorEdit4(label.c_str(), color, static_cast<ImGuiColorEditFlags>(flags));

				sol::table result = lua_state->create_table();

				result[1] = color[0];
				result[2] = color[1];
				result[3] = color[2];
				result[4] = color[3];

				return result;
			});

		Gui.set_function("ColorPicker3", [this](const std::string& label, float r, float g, float b, int flags) -> sol::table
			{
				float color[3] = { r, g, b };

				ImGui::ColorPicker3(label.c_str(), color, static_cast<ImGuiColorEditFlags>(flags));

				sol::table result = lua_state->create_table();

				result[1] = color[0];
				result[2] = color[1];
				result[3] = color[2];

				return result;
			});

		Gui.set_function("ColorPicker4", [this](const std::string& label, float r, float g, float b, float a, int flags) -> sol::table
			{
				float color[4] = { r, g, b, a };

				ImGui::ColorPicker4(label.c_str(), color, static_cast<ImGuiColorEditFlags>(flags));

				sol::table result = lua_state->create_table();

				result[1] = color[0];
				result[2] = color[1];
				result[3] = color[2];
				result[4] = color[3];

				return result;
			});

		Gui.set_function("ColorButton", [](const std::string& id, float r, float g, float b, float a, float width, float height, int flags) -> bool
			{
				return ImGui::ColorButton(id.c_str(), ImVec4(r, g, b, a), static_cast<ImGuiColorEditFlags>(flags), ImVec2(width, height));
			});

		//Styles

		Gui.set_function("StyleColorsDark", []()
			{
				ImGui::StyleColorsDark();
			});

		Gui.set_function("StyleColorsLight", []()
			{
				ImGui::StyleColorsLight();
			});

		Gui.set_function("StyleColorsClassic", []()
			{
				ImGui::StyleColorsClassic();
			});

		Gui.set_function("ShowStyleEditor", []()
			{
				ImGui::ShowStyleEditor();
			});

		Gui.set_function("SetStyleColor", [](int index, float r, float g, float b, float a)
			{
				if (index < 0 || index >= ImGuiCol_COUNT)
					return;

				ImGui::GetStyle().Colors[index] = ImVec4(r, g, b, a);
			});

		Gui.set_function("GetStyleColor", [this](int index) -> sol::table
			{
				sol::table result = lua_state->create_table();

				if (index < 0 || index >= ImGuiCol_COUNT)
					return result;

				ImVec4 color = ImGui::GetStyle().Colors[index];

				result[1] = color.x;
				result[2] = color.y;
				result[3] = color.z;
				result[4] = color.w;

				return result;
			});

		Gui.set_function("PushStyleColor", [](int index, float r, float g, float b, float a)
			{
				ImGui::PushStyleColor(static_cast<ImGuiCol>(index), ImVec4(r, g, b, a));
			});

		Gui.set_function("PopStyleColor", [](int count)
			{
				ImGui::PopStyleColor(count);
			});

		Gui.set_function("PushStyleVar", [](int index, float value, float value2)
			{
				value2 != 0 ? ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(index), ImVec2(value, value2)) : ImGui::PushStyleVar(static_cast<ImGuiStyleVar>(index), value);
			});

		Gui.set_function("PopStyleVar", [](int count = 1)
			{
				ImGui::PopStyleVar(count);
			});

		Gui.set_function("SetWindowRounding", [](float value)
			{
				ImGui::GetStyle().WindowRounding = value;
			});

		Gui.set_function("SetChildRounding", [](float value)
			{
				ImGui::GetStyle().ChildRounding = value;
			});

		Gui.set_function("SetFrameRounding", [](float value)
			{
				ImGui::GetStyle().FrameRounding = value;
			});

		Gui.set_function("SetPopupRounding", [](float value)
			{
				ImGui::GetStyle().PopupRounding = value;
			});

		Gui.set_function("SetScrollbarRounding", [](float value)
			{
				ImGui::GetStyle().ScrollbarRounding = value;
			});

		Gui.set_function("SetGrabRounding", [](float value)
			{
				ImGui::GetStyle().GrabRounding = value;
			});

		Gui.set_function("SetTabRounding", [](float value)
			{
				ImGui::GetStyle().TabRounding = value;
			});

		//Debugging

		Gui.set_function("ShowDemoWindow", []()
			{
				ImGui::ShowDemoWindow();
			});

		Gui.set_function("ShowMetricsWindow", []()
			{
				ImGui::ShowMetricsWindow();
			});

		Gui.set_function("BeginDisabled", [](bool disabled)
			{
				ImGui::BeginDisabled(disabled);
			});

		Gui.set_function("EndDisabled", []()
			{
				ImGui::EndDisabled();
			});

		//Window Flags

		Gui["WindowFlags"] = lua.create_table();
		Gui["WindowFlags"]["NoTitleBar"] = static_cast<int>(ImGuiWindowFlags_NoTitleBar);
		Gui["WindowFlags"]["NoResize"] = static_cast<int>(ImGuiWindowFlags_NoResize);
		Gui["WindowFlags"]["NoMove"] = static_cast<int>(ImGuiWindowFlags_NoMove);
		Gui["WindowFlags"]["NoScrollbar"] = static_cast<int>(ImGuiWindowFlags_NoScrollbar);
		Gui["WindowFlags"]["NoScrollWithMouse"] = static_cast<int>(ImGuiWindowFlags_NoScrollWithMouse);
		Gui["WindowFlags"]["NoScrollWithMouse"] = static_cast<int>(ImGuiWindowFlags_NoScrollWithMouse);
		Gui["WindowFlags"]["NoCollapse"] = static_cast<int>(ImGuiWindowFlags_NoCollapse);
		Gui["WindowFlags"]["NoBackground"] = static_cast<int>(ImGuiWindowFlags_NoBackground);
		Gui["WindowFlags"]["NoSavedSettings"] = static_cast<int>(ImGuiWindowFlags_NoSavedSettings);
		Gui["WindowFlags"]["NoMouseInputs"] = static_cast<int>(ImGuiWindowFlags_NoMouseInputs);
		Gui["WindowFlags"]["NoDecoration"] = static_cast<int>(ImGuiWindowFlags_NoDecoration);
		Gui["WindowFlags"]["NoNav"] = static_cast<int>(ImGuiWindowFlags_NoNav);
		Gui["WindowFlags"]["NoNavInputs"] = static_cast<int>(ImGuiWindowFlags_NoNavInputs);
		Gui["WindowFlags"]["NoNavFocus"] = static_cast<int>(ImGuiWindowFlags_NoNavFocus);
		Gui["WindowFlags"]["NoBringToFrontOnFocus"] = static_cast<int>(ImGuiWindowFlags_NoBringToFrontOnFocus);
		Gui["WindowFlags"]["AlwaysAutoResize"] = static_cast<int>(ImGuiWindowFlags_AlwaysAutoResize);
		Gui["WindowFlags"]["AlwaysHorizontalScrollbar"] = static_cast<int>(ImGuiWindowFlags_AlwaysHorizontalScrollbar);
		Gui["WindowFlags"]["AlwaysVerticalScrollbar"] = static_cast<int>(ImGuiWindowFlags_AlwaysVerticalScrollbar);
		Gui["WindowFlags"]["HorizontalScrollbar"] = static_cast<int>(ImGuiWindowFlags_HorizontalScrollbar);

		//StyleVar
		Gui["StyleVar"] = lua.create_table();

		Gui["StyleVar"]["Alpha"] = ImGuiStyleVar_Alpha;
		Gui["StyleVar"]["DisabledAlpha"] = ImGuiStyleVar_DisabledAlpha;

		Gui["StyleVar"]["WindowPadding"] = ImGuiStyleVar_WindowPadding;
		Gui["StyleVar"]["WindowRounding"] = ImGuiStyleVar_WindowRounding;
		Gui["StyleVar"]["WindowBorderSize"] = ImGuiStyleVar_WindowBorderSize;
		Gui["StyleVar"]["WindowMinSize"] = ImGuiStyleVar_WindowMinSize;
		Gui["StyleVar"]["WindowTitleAlign"] = ImGuiStyleVar_WindowTitleAlign;

		Gui["StyleVar"]["ChildRounding"] = ImGuiStyleVar_ChildRounding;
		Gui["StyleVar"]["ChildBorderSize"] = ImGuiStyleVar_ChildBorderSize;

		Gui["StyleVar"]["PopupRounding"] = ImGuiStyleVar_PopupRounding;
		Gui["StyleVar"]["PopupBorderSize"] = ImGuiStyleVar_PopupBorderSize;

		Gui["StyleVar"]["FramePadding"] = ImGuiStyleVar_FramePadding;
		Gui["StyleVar"]["FrameRounding"] = ImGuiStyleVar_FrameRounding;
		Gui["StyleVar"]["FrameBorderSize"] = ImGuiStyleVar_FrameBorderSize;

		Gui["StyleVar"]["ItemSpacing"] = ImGuiStyleVar_ItemSpacing;
		Gui["StyleVar"]["ItemInnerSpacing"] = ImGuiStyleVar_ItemInnerSpacing;
		Gui["StyleVar"]["IndentSpacing"] = ImGuiStyleVar_IndentSpacing;
		Gui["StyleVar"]["CellPadding"] = ImGuiStyleVar_CellPadding;

		Gui["StyleVar"]["ScrollbarSize"] = ImGuiStyleVar_ScrollbarSize;
		Gui["StyleVar"]["ScrollbarRounding"] = ImGuiStyleVar_ScrollbarRounding;

		Gui["StyleVar"]["GrabMinSize"] = ImGuiStyleVar_GrabMinSize;
		Gui["StyleVar"]["GrabRounding"] = ImGuiStyleVar_GrabRounding;

		Gui["StyleVar"]["TabRounding"] = ImGuiStyleVar_TabRounding;

		Gui["StyleVar"]["ButtonTextAlign"] = ImGuiStyleVar_ButtonTextAlign;
		Gui["StyleVar"]["SelectableTextAlign"] = ImGuiStyleVar_SelectableTextAlign;

		//Color Flags

		Gui["ColorFlags"] = lua.create_table();
		Gui["ColorFlags"]["NoAlpha"] = static_cast<int>(ImGuiColorEditFlags_NoAlpha);
		Gui["ColorFlags"]["NoPicker"] = static_cast<int>(ImGuiColorEditFlags_NoPicker);
		Gui["ColorFlags"]["NoOptions"] = static_cast<int>(ImGuiColorEditFlags_NoOptions);
		Gui["ColorFlags"]["NoSmallPreview"] = static_cast<int>(ImGuiColorEditFlags_NoSmallPreview);
		Gui["ColorFlags"]["NoInputs"] = static_cast<int>(ImGuiColorEditFlags_NoInputs);
		Gui["ColorFlags"]["NoTooltip"] = static_cast<int>(ImGuiColorEditFlags_NoTooltip);
		Gui["ColorFlags"]["AlphaBar"] = static_cast<int>(ImGuiColorEditFlags_AlphaBar);
		Gui["ColorFlags"]["AlphaPreview"] = static_cast<int>(ImGuiColorEditFlags_AlphaPreview);
		Gui["ColorFlags"]["AlphaPreviewHalf"] = static_cast<int>(ImGuiColorEditFlags_AlphaPreviewHalf);
		Gui["ColorFlags"]["NoSidePreview"] = static_cast<int>(ImGuiColorEditFlags_NoSidePreview);
		Gui["ColorFlags"]["NoDragDrop"] = static_cast<int>(ImGuiColorEditFlags_NoDragDrop);
		Gui["ColorFlags"]["NoBorder"] = static_cast<int>(ImGuiColorEditFlags_NoBorder);

		//ImGuiConds

		Gui["Cond"] = lua.create_table();
		Gui["Cond"]["Always"] = static_cast<int>(ImGuiCond_Always);
		Gui["Cond"]["Once"] = static_cast<int>(ImGuiCond_Once);
		Gui["Cond"]["FirstUseEver"] = static_cast<int>(ImGuiCond_FirstUseEver);
		Gui["Cond"]["Appearing"] = static_cast<int>(ImGuiCond_Appearing);

		//ImGuiCols

		Gui["Col"] = lua.create_table();
		Gui["Col"]["Text"] = static_cast<int>(ImGuiCol_Text);
		Gui["Col"]["TextDisabled"] = static_cast<int>(ImGuiCol_TextDisabled);
		Gui["Col"]["WindowBg"] = static_cast<int>(ImGuiCol_WindowBg);
		Gui["Col"]["ChildBg"] = static_cast<int>(ImGuiCol_ChildBg);
		Gui["Col"]["PopupBg"] = static_cast<int>(ImGuiCol_PopupBg);
		Gui["Col"]["Border"] = static_cast<int>(ImGuiCol_Border);
		Gui["Col"]["BorderShadow"] = static_cast<int>(ImGuiCol_BorderShadow);
		Gui["Col"]["FrameBg"] = static_cast<int>(ImGuiCol_FrameBg);
		Gui["Col"]["FrameBgHovered"] = static_cast<int>(ImGuiCol_FrameBgHovered);
		Gui["Col"]["FrameBgActive"] = static_cast<int>(ImGuiCol_FrameBgActive);
		Gui["Col"]["TitleBg"] = static_cast<int>(ImGuiCol_TitleBg);
		Gui["Col"]["TitleBgActive"] = static_cast<int>(ImGuiCol_TitleBgActive);
		Gui["Col"]["TitleBgCollapsed"] = static_cast<int>(ImGuiCol_TitleBgCollapsed);
		Gui["Col"]["MenuBarBg"] = static_cast<int>(ImGuiCol_MenuBarBg);
		Gui["Col"]["ScrollbarBg"] = static_cast<int>(ImGuiCol_ScrollbarBg);
		Gui["Col"]["ScrollbarGrab"] = static_cast<int>(ImGuiCol_ScrollbarGrab);
		Gui["Col"]["ScrollbarGrabHovered"] = static_cast<int>(ImGuiCol_ScrollbarGrabHovered);
		Gui["Col"]["ScrollbarGrabActive"] = static_cast<int>(ImGuiCol_ScrollbarGrabActive);
		Gui["Col"]["CheckMark"] = static_cast<int>(ImGuiCol_CheckMark);
		Gui["Col"]["SliderGrab"] = static_cast<int>(ImGuiCol_SliderGrab);
		Gui["Col"]["SliderGrabActive"] = static_cast<int>(ImGuiCol_SliderGrabActive);
		Gui["Col"]["Button"] = static_cast<int>(ImGuiCol_Button);
		Gui["Col"]["ButtonHovered"] = static_cast<int>(ImGuiCol_ButtonHovered);
		Gui["Col"]["ButtonActive"] = static_cast<int>(ImGuiCol_ButtonActive);
		Gui["Col"]["Header"] = static_cast<int>(ImGuiCol_Header);
		Gui["Col"]["HeaderHovered"] = static_cast<int>(ImGuiCol_HeaderHovered);
		Gui["Col"]["HeaderActive"] = static_cast<int>(ImGuiCol_HeaderActive);
		Gui["Col"]["Separator"] = static_cast<int>(ImGuiCol_Separator);
		Gui["Col"]["SeparatorHovered"] = static_cast<int>(ImGuiCol_SeparatorHovered);
		Gui["Col"]["SeparatorActive"] = static_cast<int>(ImGuiCol_SeparatorActive);
		Gui["Col"]["ResizeGrip"] = static_cast<int>(ImGuiCol_ResizeGrip);
		Gui["Col"]["ResizeGripHovered"] = static_cast<int>(ImGuiCol_ResizeGripHovered);
		Gui["Col"]["ResizeGripActive"] = static_cast<int>(ImGuiCol_ResizeGripActive);
		Gui["Col"]["Tab"] = static_cast<int>(ImGuiCol_Tab);
		Gui["Col"]["TabHovered"] = static_cast<int>(ImGuiCol_TabHovered);
		Gui["Col"]["TabActive"] = static_cast<int>(ImGuiCol_TabActive);
		Gui["Col"]["TabUnfocused"] = static_cast<int>(ImGuiCol_TabUnfocused);
		Gui["Col"]["TabUnfocusedActive"] = static_cast<int>(ImGuiCol_TabUnfocusedActive);
		Gui["Col"]["PlotLines"] = static_cast<int>(ImGuiCol_PlotLines);
		Gui["Col"]["PlotLinesHovered"] = static_cast<int>(ImGuiCol_PlotLinesHovered);
		Gui["Col"]["PlotHistogram"] = static_cast<int>(ImGuiCol_PlotHistogram);
		Gui["Col"]["PlotHistogramHovered"] = static_cast<int>(ImGuiCol_PlotHistogramHovered);
		Gui["Col"]["TableHeaderBg"] = static_cast<int>(ImGuiCol_TableHeaderBg);
		Gui["Col"]["TableBorderStrong"] = static_cast<int>(ImGuiCol_TableBorderStrong);
		Gui["Col"]["TableBorderLight"] = static_cast<int>(ImGuiCol_TableBorderLight);
		Gui["Col"]["TableRowBg"] = static_cast<int>(ImGuiCol_TableRowBg);
		Gui["Col"]["TableRowBgAlt"] = static_cast<int>(ImGuiCol_TableRowBgAlt);
		Gui["Col"]["TextSelectedBg"] = static_cast<int>(ImGuiCol_TextSelectedBg);
		Gui["Col"]["DragDropTarget"] = static_cast<int>(ImGuiCol_DragDropTarget);
		Gui["Col"]["NavHighlight"] = static_cast<int>(ImGuiCol_NavHighlight);
		Gui["Col"]["NavWindowingHighlight"] = static_cast<int>(ImGuiCol_NavWindowingHighlight);
		Gui["Col"]["NavWindowingDimBg"] = static_cast<int>(ImGuiCol_NavWindowingDimBg);
		Gui["Col"]["ModalWindowDimBg"] = static_cast<int>(ImGuiCol_ModalWindowDimBg);


		Gui["DrawFlags"] = lua.create_table();

		Gui["DrawFlags"]["None"] = static_cast<int>(ImDrawFlags_None);
		Gui["DrawFlags"]["Closed"] = static_cast<int>(ImDrawFlags_Closed);
		Gui["DrawFlags"]["RoundCornersTopLeft"] = static_cast<int>(ImDrawFlags_RoundCornersTopLeft);
		Gui["DrawFlags"]["RoundCornersTopRight"] = static_cast<int>(ImDrawFlags_RoundCornersTopRight);
		Gui["DrawFlags"]["RoundCornersBottomLeft"] = static_cast<int>(ImDrawFlags_RoundCornersBottomLeft);
		Gui["DrawFlags"]["RoundCornersBottomRight"] = static_cast<int>(ImDrawFlags_RoundCornersBottomRight);
		Gui["DrawFlags"]["RoundCornersNone"] = static_cast<int>(ImDrawFlags_RoundCornersNone);
		Gui["DrawFlags"]["RoundCornersTop"] = static_cast<int>(ImDrawFlags_RoundCornersTop);
		Gui["DrawFlags"]["RoundCornersBottom"] = static_cast<int>(ImDrawFlags_RoundCornersBottom);
		Gui["DrawFlags"]["RoundCornersLeft"] = static_cast<int>(ImDrawFlags_RoundCornersLeft);
		Gui["DrawFlags"]["RoundCornersRight"] = static_cast<int>(ImDrawFlags_RoundCornersRight);
		Gui["DrawFlags"]["RoundCornersAll"] = static_cast<int>(ImDrawFlags_RoundCornersAll);

		Gui["MouseButton"] = lua.create_table();
		Gui["MouseButton"]["Left"] = ImGuiMouseButton_Left;
		Gui["MouseButton"]["Right"] = ImGuiMouseButton_Right;
		Gui["MouseButton"]["Middle"] = ImGuiMouseButton_Middle;

		Gui["Key"] = lua.create_table();

		Gui["Key"]["Tab"] = ImGuiKey_Tab;
		Gui["Key"]["LeftArrow"] = ImGuiKey_LeftArrow;
		Gui["Key"]["RightArrow"] = ImGuiKey_RightArrow;
		Gui["Key"]["UpArrow"] = ImGuiKey_UpArrow;
		Gui["Key"]["DownArrow"] = ImGuiKey_DownArrow;
		Gui["Key"]["PageUp"] = ImGuiKey_PageUp;
		Gui["Key"]["PageDown"] = ImGuiKey_PageDown;
		Gui["Key"]["Home"] = ImGuiKey_Home;
		Gui["Key"]["End"] = ImGuiKey_End;
		Gui["Key"]["Insert"] = ImGuiKey_Insert;
		Gui["Key"]["Delete"] = ImGuiKey_Delete;
		Gui["Key"]["Backspace"] = ImGuiKey_Backspace;
		Gui["Key"]["Space"] = ImGuiKey_Space;
		Gui["Key"]["Enter"] = ImGuiKey_Enter;
		Gui["Key"]["Escape"] = ImGuiKey_Escape;

		Gui["Key"]["A"] = ImGuiKey_A;
		Gui["Key"]["C"] = ImGuiKey_C;
		Gui["Key"]["V"] = ImGuiKey_V;
		Gui["Key"]["X"] = ImGuiKey_X;
		Gui["Key"]["Y"] = ImGuiKey_Y;
		Gui["Key"]["Z"] = ImGuiKey_Z;

		Gui["Key"]["LeftCtrl"] = ImGuiKey_LeftCtrl;
		Gui["Key"]["LeftShift"] = ImGuiKey_LeftShift;
		Gui["Key"]["LeftAlt"] = ImGuiKey_LeftAlt;
		Gui["Key"]["LeftSuper"] = ImGuiKey_LeftSuper;

		Gui["Key"]["RightCtrl"] = ImGuiKey_RightCtrl;
		Gui["Key"]["RightShift"] = ImGuiKey_RightShift;
		Gui["Key"]["RightAlt"] = ImGuiKey_RightAlt;
		Gui["Key"]["RightSuper"] = ImGuiKey_RightSuper;

		register_icon_bindings(lua);
	}
}
