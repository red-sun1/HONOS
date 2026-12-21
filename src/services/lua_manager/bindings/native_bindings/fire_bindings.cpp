#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_fire_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("FIRE");

        bindings.set_function("_IS_ENTITY_BEING_DAMAGED_BY_FIRE", &FIRE::_IS_ENTITY_BEING_DAMAGED_BY_FIRE);
        bindings.set_function("_IS_ENTITY_CONSUMED_BY_FIRE", &FIRE::_IS_ENTITY_CONSUMED_BY_FIRE);
        bindings.set_function("_IS_EXPLOSION_IN_SCRIPT_AREA", &FIRE::_IS_EXPLOSION_IN_SCRIPT_AREA);
        bindings.set_function("_IS_EXPLOSION_IN_VOLUME", &FIRE::_IS_EXPLOSION_IN_VOLUME);
        bindings.set_function("_IS_FIRE_IN_SCRIPT_AREA", &FIRE::_IS_FIRE_IN_SCRIPT_AREA);
        bindings.set_function("ADD_EXPLOSION", &FIRE::ADD_EXPLOSION);
        bindings.set_function("ADD_EXPLOSION_WITH_USER_VFX", &FIRE::ADD_EXPLOSION_WITH_USER_VFX);
        bindings.set_function("ADD_OWNED_EXPLOSION", &FIRE::ADD_OWNED_EXPLOSION);
        bindings.set_function("GET_CLOSEST_FIRE_POS", &FIRE::GET_CLOSEST_FIRE_POS);
        bindings.set_function("GET_NUMBER_OF_FIRES_IN_RANGE", &FIRE::GET_NUMBER_OF_FIRES_IN_RANGE);
        bindings.set_function("IS_ENTITY_ON_FIRE", &FIRE::IS_ENTITY_ON_FIRE);
        bindings.set_function("IS_EXPLOSION_ACTIVE_IN_AREA", &FIRE::IS_EXPLOSION_ACTIVE_IN_AREA);
        bindings.set_function("IS_EXPLOSION_IN_AREA", &FIRE::IS_EXPLOSION_IN_AREA);
        bindings.set_function("IS_EXPLOSION_IN_SPHERE", &FIRE::IS_EXPLOSION_IN_SPHERE);
        bindings.set_function("START_ENTITY_FIRE", &FIRE::START_ENTITY_FIRE);
        bindings.set_function("START_SCRIPT_FIRE", &FIRE::START_SCRIPT_FIRE);
        bindings.set_function("STOP_ENTITY_FIRE", &FIRE::STOP_ENTITY_FIRE);
        bindings.set_function("STOP_FIRE_IN_RANGE", &FIRE::STOP_FIRE_IN_RANGE);
    }
}
