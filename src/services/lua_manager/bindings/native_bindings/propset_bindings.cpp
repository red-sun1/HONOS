#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_propset_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("PROPSET");

        bindings.set_function("_ADD_PROP_SET_FOR_VEHICLE", &PROPSET::_ADD_PROP_SET_FOR_VEHICLE);
        bindings.set_function("_ARE_VEHICLE_PROP_SETS_LOADED", &PROPSET::_ARE_VEHICLE_PROP_SETS_LOADED);
        bindings.set_function("_DELETE_PROP_SET", &PROPSET::_DELETE_PROP_SET);
        bindings.set_function("_GET_ENTITIES_FROM_PROP_SET", &PROPSET::_GET_ENTITIES_FROM_PROP_SET);
        bindings.set_function("_GET_NUM_VEHICLE_PROP_SETS", &PROPSET::_GET_NUM_VEHICLE_PROP_SETS);
        bindings.set_function("_GET_VEHICLE_PROP_SET", &PROPSET::_GET_VEHICLE_PROP_SET);
        bindings.set_function("_HAS_PROP_SET_LOADED_2", &PROPSET::_HAS_PROP_SET_LOADED_2);
        bindings.set_function("_MODIFY_OBJECTS_IN_PROP_SET", &PROPSET::_MODIFY_OBJECTS_IN_PROP_SET);
        bindings.set_function("_REQUEST_PROP_SET_2", &PROPSET::_REQUEST_PROP_SET_2);
    }
}
