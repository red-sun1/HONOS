#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_dbg_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("DBG");

        bindings.set_function("PRINTINT", &DBG::PRINTINT);
    }
}
