#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_interior_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("INTERIOR");

        bindings.set_function("_CLEAR_FORCED_INTERIOR", &INTERIOR::_CLEAR_FORCED_INTERIOR);
        bindings.set_function("_DISABLE_INTERIOR_ENTITY_SET", &INTERIOR::_DISABLE_INTERIOR_ENTITY_SET);
        bindings.set_function("_GET_ENTITIES_OF_INTERIOR_ENTITY_SET", &INTERIOR::_GET_ENTITIES_OF_INTERIOR_ENTITY_SET);
        bindings.set_function("_GET_INTERIOR_BY_NAME_HASH", &INTERIOR::_GET_INTERIOR_BY_NAME_HASH);
        bindings.set_function("_IS_INTERIOR_ENTITY_SET_DISABLED", &INTERIOR::_IS_INTERIOR_ENTITY_SET_DISABLED);
        bindings.set_function("_IS_INTERIOR_ENTITY_SET_VALID", &INTERIOR::_IS_INTERIOR_ENTITY_SET_VALID);
        bindings.set_function("ACTIVATE_INTERIOR_ENTITY_SET", &INTERIOR::ACTIVATE_INTERIOR_ENTITY_SET);
        bindings.set_function("CLEAR_ROOM_FOR_ENTITY", &INTERIOR::CLEAR_ROOM_FOR_ENTITY);
        bindings.set_function("DEACTIVATE_INTERIOR_ENTITY_SET", &INTERIOR::DEACTIVATE_INTERIOR_ENTITY_SET);
        bindings.set_function("FORCE_ROOM_FOR_ENTITY", &INTERIOR::FORCE_ROOM_FOR_ENTITY);
        bindings.set_function("GET_INTERIOR_AT_COORDS", &INTERIOR::GET_INTERIOR_AT_COORDS);
        bindings.set_function("GET_INTERIOR_AT_COORDS_WITH_TYPE", &INTERIOR::GET_INTERIOR_AT_COORDS_WITH_TYPE);
        bindings.set_function("GET_INTERIOR_FROM_COLLISION", &INTERIOR::GET_INTERIOR_FROM_COLLISION);
        bindings.set_function("GET_INTERIOR_FROM_ENTITY", &INTERIOR::GET_INTERIOR_FROM_ENTITY);
        bindings.set_function("GET_INTERIOR_FROM_PRIMARY_VIEW", &INTERIOR::GET_INTERIOR_FROM_PRIMARY_VIEW);
        bindings.set_function("GET_INTERIOR_LOCATION_AND_NAMEHASH", &INTERIOR::GET_INTERIOR_LOCATION_AND_NAMEHASH);
        bindings.set_function("GET_KEY_FOR_ENTITY_IN_ROOM", &INTERIOR::GET_KEY_FOR_ENTITY_IN_ROOM);
        bindings.set_function("GET_ROOM_KEY_FOR_GAME_VIEWPORT", &INTERIOR::GET_ROOM_KEY_FOR_GAME_VIEWPORT);
        bindings.set_function("GET_ROOM_KEY_FROM_ENTITY", &INTERIOR::GET_ROOM_KEY_FROM_ENTITY);
        bindings.set_function("IS_COLLISION_MARKED_OUTSIDE", &INTERIOR::IS_COLLISION_MARKED_OUTSIDE);
        bindings.set_function("IS_INTERIOR_ENTITY_SET_ACTIVE", &INTERIOR::IS_INTERIOR_ENTITY_SET_ACTIVE);
        bindings.set_function("IS_INTERIOR_READY", &INTERIOR::IS_INTERIOR_READY);
        bindings.set_function("IS_VALID_INTERIOR", &INTERIOR::IS_VALID_INTERIOR);
        bindings.set_function("PIN_INTERIOR_IN_MEMORY", &INTERIOR::PIN_INTERIOR_IN_MEMORY);
        bindings.set_function("RETAIN_ENTITY_IN_INTERIOR", &INTERIOR::RETAIN_ENTITY_IN_INTERIOR);
        bindings.set_function("SET_INTERIOR_ACTIVE", &INTERIOR::SET_INTERIOR_ACTIVE);
        bindings.set_function("UNPIN_INTERIOR", &INTERIOR::UNPIN_INTERIOR);
    }
}
