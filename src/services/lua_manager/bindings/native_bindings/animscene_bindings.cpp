#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_animscene_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("ANIMSCENE");

        bindings.set_function("_CAN_CREATE_ANIM_SCENE", &ANIMSCENE::_CAN_CREATE_ANIM_SCENE);
        bindings.set_function("_FIND_SCENE_FOR_ENTITY", &ANIMSCENE::_FIND_SCENE_FOR_ENTITY);
        bindings.set_function("_IS_ANIM_SCENE_REGISTERED", &ANIMSCENE::_IS_ANIM_SCENE_REGISTERED);
        bindings.set_function("_IS_CUTSCENE_PLAYING", &ANIMSCENE::_IS_CUTSCENE_PLAYING);
        bindings.set_function("_REGISTER_ANIM_SCENE_BY_NAME", &ANIMSCENE::_REGISTER_ANIM_SCENE_BY_NAME);
        bindings.set_function("_SET_BREAKOUT_ARCHETYPE", &ANIMSCENE::_SET_BREAKOUT_ARCHETYPE);
        bindings.set_function("CREATE_ANIM_SCENE", &ANIMSCENE::CREATE_ANIM_SCENE);
        bindings.set_function("IS_ENTITY_PLAYING_ANIM_SCENE", &ANIMSCENE::IS_ENTITY_PLAYING_ANIM_SCENE);
        bindings.set_function("TAKE_OWNERSHIP_OF_ANIM_SCENE", &ANIMSCENE::TAKE_OWNERSHIP_OF_ANIM_SCENE);
    }
}
