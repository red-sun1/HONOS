#pragma once

#include "widgets/imgui_notify.h"

namespace menu
{
	inline void notify(const char* title, const char* content = "", ImGuiToastType_ type = ImGuiToastType_Info, const char* icon = "", int remove = 3000)
	{
		const char* ico = icon;
		if (ico != "")
		{
			switch (type)
			{
			case ImGuiToastType_Success:
			{
				ico = ICON_FA_CHECK_CIRCLE;
				break;
			}
			case ImGuiToastType_Info:
			{
				ico = ICON_FA_QUESTION_CIRCLE;
				break;
			}
			case ImGuiToastType_Warning:
			{
				ico = ICON_FA_EXCLAMATION_TRIANGLE;
				break;
			}
			case ImGuiToastType_Error:
			{
				ico = ICON_FA_BIOHAZARD;//i forgot what that icon is for the x.
				break;
			}
			}
		}
		ImGuiToast toast(type, remove); // <-- content can also be passed here as above
		toast.set_title(title);
		toast.set_content(content);
		toast.set_custom_icon(icon);
		ImGui::InsertNotification(toast);
	}
}