#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_uievents_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("UIEVENTS");

        bindings.set_function("_EVENTS_UI_LOAD_ASSET", &UIEVENTS::_EVENTS_UI_LOAD_ASSET);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_ADDED_AT", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_ADDED_AT);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_ADDED_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_ADDED_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_ALL_CHANGED", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_ALL_CHANGED);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_APPENDED", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_APPENDED);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_APPENDED_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_APPENDED_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_CLEARED", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_CLEARED);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_CLEARED_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_CLEARED_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT);
        bindings.set_function("_EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_ARRAY_REMOVED_AT_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_FIELD_CHANGED", &UIEVENTS::_EVENTS_UI_NOTIFY_FIELD_CHANGED);
        bindings.set_function("_EVENTS_UI_NOTIFY_FIELD_CHANGED_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_FIELD_CHANGED_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_OBJECT_CHANGED", &UIEVENTS::_EVENTS_UI_NOTIFY_OBJECT_CHANGED);
        bindings.set_function("_EVENTS_UI_NOTIFY_OBJECT_CHANGED_BY_HASH", &UIEVENTS::_EVENTS_UI_NOTIFY_OBJECT_CHANGED_BY_HASH);
        bindings.set_function("_EVENTS_UI_NOTIFY_RESET", &UIEVENTS::_EVENTS_UI_NOTIFY_RESET);
        bindings.set_function("EVENTS_UI_IS_PENDING", &UIEVENTS::EVENTS_UI_IS_PENDING);
        bindings.set_function("EVENTS_UI_PEEK_MESSAGE", &UIEVENTS::EVENTS_UI_PEEK_MESSAGE);
        bindings.set_function("EVENTS_UI_POP_MESSAGE", &UIEVENTS::EVENTS_UI_POP_MESSAGE);
    }
}
