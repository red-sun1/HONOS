#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_decorator_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("DECORATOR");

        bindings.set_function("_DECOR_GET_PLAYER_INDEX", &DECORATOR::_DECOR_GET_PLAYER_INDEX);
        bindings.set_function("_DECOR_GET_STRING", &DECORATOR::_DECOR_GET_STRING);
        bindings.set_function("_DECOR_INIT_FOR_THIS_SCRIPT", &DECORATOR::_DECOR_INIT_FOR_THIS_SCRIPT);
        bindings.set_function("_DECOR_REGISTER_NETWORKED", &DECORATOR::_DECOR_REGISTER_NETWORKED);
        bindings.set_function("_DECOR_RELEASE_REGISTER_LOCK", &DECORATOR::_DECOR_RELEASE_REGISTER_LOCK);
        bindings.set_function("_DOES_DECOR_STRING_MATCH", &DECORATOR::_DOES_DECOR_STRING_MATCH);
        bindings.set_function("DECOR_EXIST_ON", &DECORATOR::DECOR_EXIST_ON);
        bindings.set_function("DECOR_GET_BOOL", &DECORATOR::DECOR_GET_BOOL);
        bindings.set_function("DECOR_GET_INT", &DECORATOR::DECOR_GET_INT);
        bindings.set_function("DECOR_IS_REGISTERED_AS_TYPE", &DECORATOR::DECOR_IS_REGISTERED_AS_TYPE);
        bindings.set_function("DECOR_REGISTER", &DECORATOR::DECOR_REGISTER);
        bindings.set_function("DECOR_REGISTER_LOCK", &DECORATOR::DECOR_REGISTER_LOCK);
        bindings.set_function("DECOR_REMOVE", &DECORATOR::DECOR_REMOVE);
        bindings.set_function("DECOR_SET_BOOL", &DECORATOR::DECOR_SET_BOOL);
        bindings.set_function("DECOR_SET_INT", &DECORATOR::DECOR_SET_INT);
        bindings.set_function("DECOR_SET_PLAYER_INDEX", &DECORATOR::DECOR_SET_PLAYER_INDEX);
        bindings.set_function("DECOR_SET_STRING", &DECORATOR::DECOR_SET_STRING);
    }
}
