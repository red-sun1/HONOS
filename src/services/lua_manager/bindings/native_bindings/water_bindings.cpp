#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_water_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("WATER");

        bindings.set_function("_ADD_FISHING_HOTSPOT", &WATER::_ADD_FISHING_HOTSPOT);
        bindings.set_function("_CLEAR_WATER_EFFECT_AREAS", &WATER::_CLEAR_WATER_EFFECT_AREAS);
        bindings.set_function("_OVERRIDE_OCEAN_BEAUFORT_SCALE", &WATER::_OVERRIDE_OCEAN_BEAUFORT_SCALE);
        bindings.set_function("_REMOVE_FISHING_HOTSPOT", &WATER::_REMOVE_FISHING_HOTSPOT);
        bindings.set_function("_RESET_FISHING_HOTSPOTS", &WATER::_RESET_FISHING_HOTSPOTS);
        bindings.set_function("_RESET_WATER_GRID_CENTRE", &WATER::_RESET_WATER_GRID_CENTRE);
        bindings.set_function("_SET_GLOBAL_WATER_HEIGHT_OFFSET", &WATER::_SET_GLOBAL_WATER_HEIGHT_OFFSET);
        bindings.set_function("_SET_WATER_GRID_CENTRE_COORDS", &WATER::_SET_WATER_GRID_CENTRE_COORDS);
        bindings.set_function("_SET_WATER_GRID_CENTRE_ENTITY", &WATER::_SET_WATER_GRID_CENTRE_ENTITY);
        bindings.set_function("GET_WATER_HEIGHT", &WATER::GET_WATER_HEIGHT);
        bindings.set_function("GET_WATER_HEIGHT_NO_WAVES", &WATER::GET_WATER_HEIGHT_NO_WAVES);
        bindings.set_function("SET_CALMED_WAVE_HEIGHT_SCALER", &WATER::SET_CALMED_WAVE_HEIGHT_SCALER);
        bindings.set_function("TEST_VERTICAL_PROBE_AGAINST_ALL_WATER", &WATER::TEST_VERTICAL_PROBE_AGAINST_ALL_WATER);
    }
}
