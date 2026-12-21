#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_system_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("SYSTEM");

        bindings.set_function("SETTIMERA", &SYSTEM::SETTIMERA);
    }
}
