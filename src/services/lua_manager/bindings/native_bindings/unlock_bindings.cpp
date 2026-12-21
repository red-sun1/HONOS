#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_unlock_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("UNLOCK");

        bindings.set_function("_UNLOCK_IS_LOOTABLE", &UNLOCK::_UNLOCK_IS_LOOTABLE);
        bindings.set_function("_UNLOCK_IS_NEW", &UNLOCK::_UNLOCK_IS_NEW);
        bindings.set_function("_UNLOCK_IS_VALID", &UNLOCK::_UNLOCK_IS_VALID);
        bindings.set_function("_UNLOCK_SET_NEW", &UNLOCK::_UNLOCK_SET_NEW);
        bindings.set_function("UNLOCK_IS_UNLOCK_FLAG_SET", &UNLOCK::UNLOCK_IS_UNLOCK_FLAG_SET);
        bindings.set_function("UNLOCK_IS_UNLOCKED", &UNLOCK::UNLOCK_IS_UNLOCKED);
        bindings.set_function("UNLOCK_IS_VISIBLE", &UNLOCK::UNLOCK_IS_VISIBLE);
    }
}
