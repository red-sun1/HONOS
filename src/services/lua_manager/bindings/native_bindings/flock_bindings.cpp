#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_flock_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("FLOCK");

        bindings.set_function("_SET_ANIMAL_IS_WILD", &FLOCK::_SET_ANIMAL_IS_WILD);
        bindings.set_function("GET_ANIMAL_TUNING_BOOL_PARAM", &FLOCK::GET_ANIMAL_TUNING_BOOL_PARAM);
        bindings.set_function("SET_ANIMAL_TUNING_BOOL_PARAM", &FLOCK::SET_ANIMAL_TUNING_BOOL_PARAM);
        bindings.set_function("SET_ANIMAL_TUNING_FLOAT_PARAM", &FLOCK::SET_ANIMAL_TUNING_FLOAT_PARAM);
    }
}
