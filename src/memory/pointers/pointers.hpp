#pragma once
#include "common.hpp"
#include "function_types.hpp"
#include <dxgi.h>
#include <memory/handle.hpp>

namespace menu
{
	class pointers
	{
	public:
		explicit pointers();
		~pointers();

	public:
		HWND m_hwnd{};
		IDXGISwapChain** m_swapchain{};
		///////////////////////////////////todos above done below

		const std::uint32_t* m_tls_thread_holder;
		std::uint32_t* m_thread_hash_count;
		void** m_thread_hash_table;
		PVOID m_scr_thread_update;
	};

	inline pointers* g_pointers{};
}
