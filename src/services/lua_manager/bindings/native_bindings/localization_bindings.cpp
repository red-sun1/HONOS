#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_localization_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("LOCALIZATION");

        bindings.set_function("GET_CURRENT_LANGUAGE", &LOCALIZATION::GET_CURRENT_LANGUAGE);
    }
}
