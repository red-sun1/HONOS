#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_cam_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("CAM");

        bindings.set_function("_SET_CAMERA_FILTER_TINT", &CAM::_SET_CAMERA_FILTER_TINT);
        bindings.set_function("GET_CAM_SPLINE_NODE_INDEX", &CAM::GET_CAM_SPLINE_NODE_INDEX);
        bindings.set_function("GET_CAM_SPLINE_NODE_PHASE", &CAM::GET_CAM_SPLINE_NODE_PHASE);
        bindings.set_function("SHAKE_CINEMATIC_CAM", &CAM::SHAKE_CINEMATIC_CAM);
    }
}
