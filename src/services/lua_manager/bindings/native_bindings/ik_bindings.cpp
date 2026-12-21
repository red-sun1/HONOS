#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_ik_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("IK");

        bindings.set_function("_INVERSE_KINEMATICS_IS_ACTIVE", &IK::_INVERSE_KINEMATICS_IS_ACTIVE);
        bindings.set_function("_INVERSE_KINEMATICS_POINT_AT", &IK::_INVERSE_KINEMATICS_POINT_AT);
        bindings.set_function("_INVERSE_KINEMATICS_REQUEST_LOOK_AT", &IK::_INVERSE_KINEMATICS_REQUEST_LOOK_AT);
        bindings.set_function("_INVERSE_KINEMATICS_SET_DISABLED_FOR_PED", &IK::_INVERSE_KINEMATICS_SET_DISABLED_FOR_PED);
    }
}
