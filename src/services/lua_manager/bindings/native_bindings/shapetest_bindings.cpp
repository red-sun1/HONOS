#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_shapetest_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("SHAPETEST");

        bindings.set_function("_SET_SHAPE_TEST_TIMEOUT", &SHAPETEST::_SET_SHAPE_TEST_TIMEOUT);
        bindings.set_function("_START_SHAPE_TEST_BOX_EXCLUDING_ENTITIES", &SHAPETEST::_START_SHAPE_TEST_BOX_EXCLUDING_ENTITIES);
        bindings.set_function("GET_SHAPE_TEST_RESULT", &SHAPETEST::GET_SHAPE_TEST_RESULT);
        bindings.set_function("GET_SHAPE_TEST_RESULT_INCLUDING_MATERIAL", &SHAPETEST::GET_SHAPE_TEST_RESULT_INCLUDING_MATERIAL);
        bindings.set_function("START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE", &SHAPETEST::START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE);
        bindings.set_function("START_SHAPE_TEST_BOX", &SHAPETEST::START_SHAPE_TEST_BOX);
        bindings.set_function("START_SHAPE_TEST_CAPSULE", &SHAPETEST::START_SHAPE_TEST_CAPSULE);
        bindings.set_function("START_SHAPE_TEST_LOS_PROBE", &SHAPETEST::START_SHAPE_TEST_LOS_PROBE);
        bindings.set_function("START_SHAPE_TEST_SWEPT_SPHERE", &SHAPETEST::START_SHAPE_TEST_SWEPT_SPHERE);
    }
}
