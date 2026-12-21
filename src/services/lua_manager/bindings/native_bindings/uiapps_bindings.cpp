#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_uiapps_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("UIAPPS");

        bindings.set_function("_CLOSE_ALL_UIAPPS", &UIAPPS::_CLOSE_ALL_UIAPPS);
        bindings.set_function("_PUSH_UI_NAVIGATION", &UIAPPS::_PUSH_UI_NAVIGATION);
        bindings.set_function("_PUSH_UI_NAVIGATION_ASYNC", &UIAPPS::_PUSH_UI_NAVIGATION_ASYNC);
        bindings.set_function("_REGISTER_PAGE_CALLBACK", &UIAPPS::_REGISTER_PAGE_CALLBACK);
        bindings.set_function("_SET_UIAPP_EVENT_HANDLER", &UIAPPS::_SET_UIAPP_EVENT_HANDLER);
        bindings.set_function("_UIAPP_GET_HANDLE_BY_HASH", &UIAPPS::_UIAPP_GET_HANDLE_BY_HASH);
        bindings.set_function("_UNREGISTER_PAGE_CALLBACK", &UIAPPS::_UNREGISTER_PAGE_CALLBACK);
        bindings.set_function("_UNREGISTER_PAGE_HANDLERS", &UIAPPS::_UNREGISTER_PAGE_HANDLERS);
        bindings.set_function("_UNREGISTER_UIAPP_EVENT_HANDLER", &UIAPPS::_UNREGISTER_UIAPP_EVENT_HANDLER);
    }
}
