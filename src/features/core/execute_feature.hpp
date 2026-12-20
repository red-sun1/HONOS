#pragma once
#include "common.hpp"

namespace menu
{
	class execute_feature
	{
	public: //temp again
		bool m_ready_for_action = false;
		int m_hotkey = 0XFF;
		std::string_view m_name;
		std::string_view m_description;

		virtual void on_initialization() {};
		virtual void action() {};
	public:
		inline bool& ready_for_action() { return m_ready_for_action; }
		inline std::string_view& label() { return m_name; }
		inline std::string_view& description() { return m_description; }
		inline int& hotkey() { return m_hotkey; }
	public:
		execute_feature(std::string_view name, std::string_view description);
	};
}