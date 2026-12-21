#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_dlc_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("DLC");

        bindings.set_function("GET_IS_INITIAL_LOADING_SCREEN_ACTIVE", &DLC::GET_IS_INITIAL_LOADING_SCREEN_ACTIVE);
        bindings.set_function("GET_IS_LOADING_SCREEN_ACTIVE", &DLC::GET_IS_LOADING_SCREEN_ACTIVE);
    }
}
