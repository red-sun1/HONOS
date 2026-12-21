#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_physics_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("PHYSICS");

        bindings.set_function("_CONSTRAIN_ENTITY_TO_ENTITY", &PHYSICS::_CONSTRAIN_ENTITY_TO_ENTITY);
        bindings.set_function("_GET_MATERIAL_ID_FROM_BOUND_HANDLE", &PHYSICS::_GET_MATERIAL_ID_FROM_BOUND_HANDLE);
        bindings.set_function("_IS_ROPE_INTERSECTING_SEGMENT", &PHYSICS::_IS_ROPE_INTERSECTING_SEGMENT);
        bindings.set_function("_REMOVE_CONSTRAINT", &PHYSICS::_REMOVE_CONSTRAINT);
        bindings.set_function("_RESET_PHYSICS_FOR_ENTITY", &PHYSICS::_RESET_PHYSICS_FOR_ENTITY);
        bindings.set_function("_ROPE_ADD_ATTACHMENT", &PHYSICS::_ROPE_ADD_ATTACHMENT);
        bindings.set_function("_ROPE_BREAK", &PHYSICS::_ROPE_BREAK);
        bindings.set_function("_ROPE_CREATE", &PHYSICS::_ROPE_CREATE);
        bindings.set_function("_ROPE_DELETE", &PHYSICS::_ROPE_DELETE);
        bindings.set_function("_ROPE_DISABLE_WORLD_ROPE", &PHYSICS::_ROPE_DISABLE_WORLD_ROPE);
        bindings.set_function("_ROPE_ENABLE_ENTITY_ROPE", &PHYSICS::_ROPE_ENABLE_ENTITY_ROPE);
        bindings.set_function("_ROPE_ENABLE_WORLD_ROPE", &PHYSICS::_ROPE_ENABLE_WORLD_ROPE);
        bindings.set_function("_ROPE_GET_ENTITY_ROPE_AT_INDEX", &PHYSICS::_ROPE_GET_ENTITY_ROPE_AT_INDEX);
        bindings.set_function("_ROPE_GET_ENTITY_ROPES", &PHYSICS::_ROPE_GET_ENTITY_ROPES);
        bindings.set_function("_ROPE_GET_WORLD_ROPE_AT_INDEX", &PHYSICS::_ROPE_GET_WORLD_ROPE_AT_INDEX);
        bindings.set_function("_ROPE_GET_WORLD_ROPES", &PHYSICS::_ROPE_GET_WORLD_ROPES);
        bindings.set_function("_ROPE_IS_ATTACHED_TO_ENTITY", &PHYSICS::_ROPE_IS_ATTACHED_TO_ENTITY);
        bindings.set_function("_ROPE_IS_BROKEN", &PHYSICS::_ROPE_IS_BROKEN);
        bindings.set_function("_ROPE_RELEASE_ATTACHMENT_BY_KEY", &PHYSICS::_ROPE_RELEASE_ATTACHMENT_BY_KEY);
        bindings.set_function("_ROPE_RELEASE_ATTACHMENTS_WITH_FLAG", &PHYSICS::_ROPE_RELEASE_ATTACHMENTS_WITH_FLAG);
        bindings.set_function("_ROPE_RELEASE_ENTITY", &PHYSICS::_ROPE_RELEASE_ENTITY);
        bindings.set_function("_ROPE_RELEASE_FROM_END", &PHYSICS::_ROPE_RELEASE_FROM_END);
        bindings.set_function("_ROPE_SET_ENTITY_ATTACHMENTS_ENABLED", &PHYSICS::_ROPE_SET_ENTITY_ATTACHMENTS_ENABLED);
        bindings.set_function("_ROPE_SET_LENGTH", &PHYSICS::_ROPE_SET_LENGTH);
        bindings.set_function("ACTIVATE_PHYSICS", &PHYSICS::ACTIVATE_PHYSICS);
        bindings.set_function("BREAK_ENTITY_GLASS", &PHYSICS::BREAK_ENTITY_GLASS);
        bindings.set_function("GET_CGOFFSET", &PHYSICS::GET_CGOFFSET);
        bindings.set_function("SET_DISABLE_BREAKING", &PHYSICS::SET_DISABLE_BREAKING);
        bindings.set_function("SET_DISABLE_FRAG_DAMAGE", &PHYSICS::SET_DISABLE_FRAG_DAMAGE);
    }
}
