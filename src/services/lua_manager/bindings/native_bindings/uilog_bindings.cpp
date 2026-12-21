#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_uilog_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("UILOG");

        bindings.set_function("_UILOG_CLEAR_CACHED_OBJECTIVE", &UILOG::_UILOG_CLEAR_CACHED_OBJECTIVE);
        bindings.set_function("_UILOG_PRINT_CACHED_OBJECTIVE", &UILOG::_UILOG_PRINT_CACHED_OBJECTIVE);
        bindings.set_function("_UILOG_SET_CACHED_OBJECTIVE_STEP_COUNT", &UILOG::_UILOG_SET_CACHED_OBJECTIVE_STEP_COUNT);
        bindings.set_function("_UILOG_SET_CACHED_OBJECTIVE_STEP_STATE", &UILOG::_UILOG_SET_CACHED_OBJECTIVE_STEP_STATE);
        bindings.set_function("UILOG_HAS_DISPLAYED_CACHED_OBJECTIVE", &UILOG::UILOG_HAS_DISPLAYED_CACHED_OBJECTIVE);
        bindings.set_function("UILOG_SET_CACHED_OBJECTIVE", &UILOG::UILOG_SET_CACHED_OBJECTIVE);
    }
}
