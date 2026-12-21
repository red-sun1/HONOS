#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_volume_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("VOLUME");

        bindings.set_function("_ADD_ACTIVE_PLAYER_VOLUME", &VOLUME::_ADD_ACTIVE_PLAYER_VOLUME);
        bindings.set_function("_ADD_BOUNDS_TO_AGGREGATE_VOLUME", &VOLUME::_ADD_BOUNDS_TO_AGGREGATE_VOLUME);
        bindings.set_function("_ATTACH_VOLUME_LOCK_TO_ENTITY", &VOLUME::_ATTACH_VOLUME_LOCK_TO_ENTITY);
        bindings.set_function("_CLEAR_VOLUME_OWNER_PED", &VOLUME::_CLEAR_VOLUME_OWNER_PED);
        bindings.set_function("_CREATE_ANTI_GRIEF_VOLUME", &VOLUME::_CREATE_ANTI_GRIEF_VOLUME);
        bindings.set_function("_CREATE_SPEED_VOLUME", &VOLUME::_CREATE_SPEED_VOLUME);
        bindings.set_function("_CREATE_VOLUME_BY_HASH", &VOLUME::_CREATE_VOLUME_BY_HASH);
        bindings.set_function("_DO_VOLUMES_INTERSECT", &VOLUME::_DO_VOLUMES_INTERSECT);
        bindings.set_function("_DOES_ANY_VOLUME_CONTAIN_COORDS", &VOLUME::_DOES_ANY_VOLUME_CONTAIN_COORDS);
        bindings.set_function("_DOES_VOLUME_EXIST_IN_AREA", &VOLUME::_DOES_VOLUME_EXIST_IN_AREA);
        bindings.set_function("_DOES_VOLUME_WITH_ARGS_EXIST", &VOLUME::_DOES_VOLUME_WITH_ARGS_EXIST);
        bindings.set_function("_GET_ALL_MATCHING_VOLUMES", &VOLUME::_GET_ALL_MATCHING_VOLUMES);
        bindings.set_function("_GET_VOLUME_BOUNDS", &VOLUME::_GET_VOLUME_BOUNDS);
        bindings.set_function("_GET_VOLUME_LOCK_FROM_REQUEST", &VOLUME::_GET_VOLUME_LOCK_FROM_REQUEST);
        bindings.set_function("_GET_VOLUME_LOCK_REQUEST_FOR_ENTITY", &VOLUME::_GET_VOLUME_LOCK_REQUEST_FOR_ENTITY);
        bindings.set_function("_GET_VOLUME_PARENT_ENTITY", &VOLUME::_GET_VOLUME_PARENT_ENTITY);
        bindings.set_function("_GET_VOLUME_TYPE", &VOLUME::_GET_VOLUME_TYPE);
        bindings.set_function("_IS_VOLUME_LOCK_REQUEST_VALID_2", &VOLUME::_IS_VOLUME_LOCK_REQUEST_VALID_2);
        bindings.set_function("_MODIFY_VOLUME_LOCK_LOCATION", &VOLUME::_MODIFY_VOLUME_LOCK_LOCATION);
        bindings.set_function("_RELEASE_LOCK_VOLUME", &VOLUME::_RELEASE_LOCK_VOLUME);
        bindings.set_function("_RELEASE_LOCK_VOLUMES_FOR_INSTANCE", &VOLUME::_RELEASE_LOCK_VOLUMES_FOR_INSTANCE);
        bindings.set_function("_REMOVE_CURRENT_PLAYER_VOLUME", &VOLUME::_REMOVE_CURRENT_PLAYER_VOLUME);
        bindings.set_function("_REMOVE_VEHICLE_DRIVING_SETTINGS_FROM_VOLUME", &VOLUME::_REMOVE_VEHICLE_DRIVING_SETTINGS_FROM_VOLUME);
        bindings.set_function("_RESET_VOLUME_RESTRICTION_FLAG", &VOLUME::_RESET_VOLUME_RESTRICTION_FLAG);
        bindings.set_function("_RESET_VOLUME_RESTRICTION_TYPE", &VOLUME::_RESET_VOLUME_RESTRICTION_TYPE);
        bindings.set_function("_SET_VOLUME_LOCK_RELEASE_DELAY", &VOLUME::_SET_VOLUME_LOCK_RELEASE_DELAY);
        bindings.set_function("_SET_VOLUME_OWNER_PED", &VOLUME::_SET_VOLUME_OWNER_PED);
        bindings.set_function("_SET_VOLUME_RESTRICTION_FLAG", &VOLUME::_SET_VOLUME_RESTRICTION_FLAG);
        bindings.set_function("_SET_VOLUME_RESTRICTION_TYPE", &VOLUME::_SET_VOLUME_RESTRICTION_TYPE);
        bindings.set_function("_SUB_VOLUME_SET_ENABLED", &VOLUME::_SUB_VOLUME_SET_ENABLED);
        bindings.set_function("_TRY_ACQUIRE_VOLUME_LOCK", &VOLUME::_TRY_ACQUIRE_VOLUME_LOCK);
        bindings.set_function("CREATE_VOLUME_AGGREGATE", &VOLUME::CREATE_VOLUME_AGGREGATE);
        bindings.set_function("DELETE_VOLUME", &VOLUME::DELETE_VOLUME);
        bindings.set_function("DOES_VOLUME_EXIST", &VOLUME::DOES_VOLUME_EXIST);
        bindings.set_function("GET_VOLUME_COORDS", &VOLUME::GET_VOLUME_COORDS);
        bindings.set_function("GET_VOLUME_LOCK_REQUEST_STATUS", &VOLUME::GET_VOLUME_LOCK_REQUEST_STATUS);
        bindings.set_function("GET_VOLUME_ROTATION", &VOLUME::GET_VOLUME_ROTATION);
        bindings.set_function("GET_VOLUME_SCALE", &VOLUME::GET_VOLUME_SCALE);
        bindings.set_function("IS_POINT_IN_VOLUME", &VOLUME::IS_POINT_IN_VOLUME);
        bindings.set_function("REQUEST_VOLUME_LOCK_WITH_ARGS", &VOLUME::REQUEST_VOLUME_LOCK_WITH_ARGS);
        bindings.set_function("SET_VOLUME_COORDS", &VOLUME::SET_VOLUME_COORDS);
        bindings.set_function("SET_VOLUME_ROTATION", &VOLUME::SET_VOLUME_ROTATION);
        bindings.set_function("SET_VOLUME_SCALE", &VOLUME::SET_VOLUME_SCALE);
    }
}
