#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_builtin_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("BUILTIN");

        bindings.set_function("_GET_TYPE_HANDLE", &BUILTIN::_GET_TYPE_HANDLE);
        bindings.set_function("_SET_THIS_SCRIPT_STATE_CALLBACK", &BUILTIN::_SET_THIS_SCRIPT_STATE_CALLBACK);
        bindings.set_function("_START_NEW_SCRIPT_WITH_DELEGATE", &BUILTIN::_START_NEW_SCRIPT_WITH_DELEGATE);
        bindings.set_function("SET_THIS_THREAD_PRIORITY", &BUILTIN::SET_THIS_THREAD_PRIORITY);
        bindings.set_function("START_NEW_SCRIPT_WITH_NAME_HASH", &BUILTIN::START_NEW_SCRIPT_WITH_NAME_HASH);
    }
}
