#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_pad_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("PAD");

        bindings.set_function("_ADD_CONTROL_REQUEST", &PAD::_ADD_CONTROL_REQUEST);
        bindings.set_function("_ADD_CONTROL_REQUEST_THIS_FRAME", &PAD::_ADD_CONTROL_REQUEST_THIS_FRAME);
        bindings.set_function("_CLEAR_PAD_TRIGGER_EFFECT", &PAD::_CLEAR_PAD_TRIGGER_EFFECT);
        bindings.set_function("_DEACTIVATE_CONTROL_REQUEST", &PAD::_DEACTIVATE_CONTROL_REQUEST);
        bindings.set_function("_DEACTIVATE_CONTROL_TOGGLE", &PAD::_DEACTIVATE_CONTROL_TOGGLE);
        bindings.set_function("_DEBOUNCE_CONTROL_ACTION", &PAD::_DEBOUNCE_CONTROL_ACTION);
        bindings.set_function("_DOES_CONTROL_REQUEST_EXIST", &PAD::_DOES_CONTROL_REQUEST_EXIST);
        bindings.set_function("_GET_GAMEPLAY_PRESET_LAYER", &PAD::_GET_GAMEPLAY_PRESET_LAYER);
        bindings.set_function("_GET_INPUT_ACTION_FOR_SCRIPT", &PAD::_GET_INPUT_ACTION_FOR_SCRIPT);
        bindings.set_function("_GET_INPUT_LAYER_PRESET", &PAD::_GET_INPUT_LAYER_PRESET);
        bindings.set_function("_IS_MOTION_TRIGGER_SETTING_ENABLED", &PAD::_IS_MOTION_TRIGGER_SETTING_ENABLED);
        bindings.set_function("_SET_PAD_TRIGGER_EFFECT", &PAD::_SET_PAD_TRIGGER_EFFECT);
        bindings.set_function("DISABLE_CONTROL_ACTION", &PAD::DISABLE_CONTROL_ACTION);
        bindings.set_function("ENABLE_CONTROL_ACTION", &PAD::ENABLE_CONTROL_ACTION);
        bindings.set_function("GET_CONTROL_HOW_LONG_AGO", &PAD::GET_CONTROL_HOW_LONG_AGO);
        bindings.set_function("GET_CONTROL_NORMAL", &PAD::GET_CONTROL_NORMAL);
        bindings.set_function("GET_CONTROL_UNBOUND_NORMAL", &PAD::GET_CONTROL_UNBOUND_NORMAL);
        bindings.set_function("GET_CONTROL_VALUE", &PAD::GET_CONTROL_VALUE);
        bindings.set_function("IS_CONTROL_JUST_PRESSED", &PAD::IS_CONTROL_JUST_PRESSED);
        bindings.set_function("IS_CONTROL_JUST_RELEASED", &PAD::IS_CONTROL_JUST_RELEASED);
        bindings.set_function("IS_CONTROL_PRESSED", &PAD::IS_CONTROL_PRESSED);
        bindings.set_function("IS_CONTROL_RELEASED", &PAD::IS_CONTROL_RELEASED);
        bindings.set_function("IS_LOOK_INVERTED", &PAD::IS_LOOK_INVERTED);
        bindings.set_function("IS_USING_KEYBOARD_AND_MOUSE", &PAD::IS_USING_KEYBOARD_AND_MOUSE);
        bindings.set_function("SET_CONTROL_SHAKE", &PAD::SET_CONTROL_SHAKE);
        bindings.set_function("SET_CONTROL_VALUE_NEXT_FRAME", &PAD::SET_CONTROL_VALUE_NEXT_FRAME);
        bindings.set_function("SET_INPUT_EXCLUSIVE", &PAD::SET_INPUT_EXCLUSIVE);
        bindings.set_function("STOP_CONTROL_SHAKE", &PAD::STOP_CONTROL_SHAKE);
    }
}
