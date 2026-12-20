#pragma once

#include "sol/sol.hpp"
//todo decide whether to use this class or not, maybe make use of it later
namespace menu
{
	class feature_bindings
	{
	private:
		sol::table Gui;//rename
		sol::state* lua_state = nullptr;

	public:
		void initialize(sol::state& lua;
	};
}