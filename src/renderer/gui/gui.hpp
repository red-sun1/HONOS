#pragma once

#include "common.hpp"

#include <filesystem>
#include <cstdint>
#include <d3d11.h>

namespace menu
{
	inline class gui
	{
	public:
		struct process
		{
			HWND main_hwnd;
			DWORD pid;

			process(HWND h, DWORD p) : main_hwnd(h), pid(p) {}
		};

		process get_process(const std::wstring& process_name, const std::vector<std::wstring>& excluded_titles = {});

		void initialize();
		void render();
		void handle_input();
		void toggle_designer();

		std::filesystem::path default_script = (std::filesystem::path(std::getenv("appdata")) / "TheGreenBandit" / "Honos" / "default.lua");
		std::filesystem::path current_script = default_script;

		ImVec2 size = { 800, 600 };
		ImVec4 accent_color;
		ImFont* default_font;
		ImFont* segoeui_font;
		//debug
		float x = 200, y = 415, custom_float = 40;

		HWND overlay_hwnd;
		HWND m_game_hwnd;
		bool m_is_open = true;
	} g_gui;
}