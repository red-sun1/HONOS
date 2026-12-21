#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_aicoverpoint_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("AICOVERPOINT");

        bindings.set_function("TASK_ENTER_COVER", &AICOVERPOINT::TASK_ENTER_COVER);
    }
}
