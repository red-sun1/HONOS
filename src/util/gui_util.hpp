#pragma once
#include "common.hpp"
#include "renderer/gui/gui.hpp"
#include "services/feature_handler/feature_handler.hpp"

namespace menu
{
	struct gui_util
	{
		bool false_bool = false;

		void button(std::string_view featurelabel)
		{
			execute_feature* feature = g_feature_handler.get_executefeature_from_label(featurelabel);
			if (feature == nullptr)
			{
				ImGui::Text("NULL FEATURE! %s", featurelabel.data());
				return;
			}
			ImGui::PushID(feature->label().data());
			if (ImGui::Button(feature->label().data()))
				feature->ready_for_action() = true;
			if (ImGui::IsItemHovered() && !feature->description().empty())
				ImGui::SetTooltip(feature->description().data());
			ImGui::PopID();
		}

		void checkbox(std::string_view featurelabel)
		{
			toggle_feature* feature = g_feature_handler.get_togglefeature_from_label(featurelabel);
			if (feature == nullptr)
			{
				ImGui::Text("NULL FEATURE! %s", featurelabel.data());
				return;
			}

			ImGui::PushID(feature->label().data());
			ImGui::Checkbox(featurelabel.data(), &feature->is_enabled());
			if (ImGui::IsItemHovered() && !feature->description().empty())
				ImGui::SetTooltip(feature->description().data());
			ImGui::PopID();
		}

		void centeredchild(const char* name, ImVec2 size, bool border, std::function<void()> options) // works!
		{
			ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x / 2) - (size.x / 2));
			ImGui::BeginChild(name, size, border);
			options();
			ImGui::EndChild();
		}
		void center(std::function<void()> control, float x)
		{
			ImGui::SetCursorPosX((ImGui::GetContentRegionAvail().x / 2) - (x /2));
			ImGui::BeginGroup();
			control();
			ImGui::EndGroup();
		}

		void centertext(std::string_view text, bool seperator = false, bool usemax = false)
		{
			ImGui::SetCursorPosX(
				((usemax ? ImGui::GetContentRegionMax().x : ImGui::GetContentRegionAvail().x) / 2) - (ImGui::CalcTextSize(text.data()).x / 2));
			ImGui::Text(text.data());
		
			if (seperator)
				ImGui::Separator();
		}

		void righttext(std::string_view text, bool seperator = false)
		{
			ImGui::SetCursorPosX(ImGui::GetContentRegionAvail().x - (ImGui::CalcTextSize(text.data()).x / 1.25));
			ImGui::Text(text.data());
			if (seperator)
				ImGui::Separator();
		}

		inline ImVec2 get_screen_size()
		{
			const HMONITOR monitor = MonitorFromWindow(g_gui.overlay_hwnd, MONITOR_DEFAULTTONEAREST);
			MONITORINFO info = {};
			info.cbSize = sizeof(MONITORINFO);
			GetMonitorInfo(monitor, &info);
			return ImVec2(info.rcMonitor.right - info.rcMonitor.left, info.rcMonitor.bottom - info.rcMonitor.top);
		}
	} inline g_gui_util;
}