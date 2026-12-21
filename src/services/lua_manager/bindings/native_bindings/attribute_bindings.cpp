#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_attribute_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("ATTRIBUTE");

        bindings.set_function("_SET_ATTRIBUTE_BASE_RANK_TO_DEFAULT", &ATTRIBUTE::_SET_ATTRIBUTE_BASE_RANK_TO_DEFAULT);
        bindings.set_function("GET_ATTRIBUTE_RANK", &ATTRIBUTE::GET_ATTRIBUTE_RANK);
        bindings.set_function("SET_ATTRIBUTE_BASE_RANK", &ATTRIBUTE::SET_ATTRIBUTE_BASE_RANK);
    }
}
