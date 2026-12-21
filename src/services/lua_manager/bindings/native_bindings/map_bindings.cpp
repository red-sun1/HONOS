#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_map_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("MAP");

        bindings.set_function("_ADD_PROP_TO_MINIMAP", &MAP::_ADD_PROP_TO_MINIMAP);
        bindings.set_function("_ATTACH_BLIP_TO_LOCATION", &MAP::_ATTACH_BLIP_TO_LOCATION);
        bindings.set_function("_BLIP_ADD_FOR_MAP_AREA", &MAP::_BLIP_ADD_FOR_MAP_AREA);
        bindings.set_function("_BLIP_ADD_FOR_MAP_AREA_AT_COORDS", &MAP::_BLIP_ADD_FOR_MAP_AREA_AT_COORDS);
        bindings.set_function("_BLIP_ADD_FOR_STYLE", &MAP::_BLIP_ADD_FOR_STYLE);
        bindings.set_function("_BLIP_ADD_FOR_VOLUME", &MAP::_BLIP_ADD_FOR_VOLUME);
        bindings.set_function("_BLIP_ADD_STYLE", &MAP::_BLIP_ADD_STYLE);
        bindings.set_function("_BLIP_CLONE", &MAP::_BLIP_CLONE);
        bindings.set_function("_BLIP_OVERRIDE_COLOUR", &MAP::_BLIP_OVERRIDE_COLOUR);
        bindings.set_function("_BLIP_OVERRIDE_FLASHING", &MAP::_BLIP_OVERRIDE_FLASHING);
        bindings.set_function("_BLIP_OVERRIDE_POSITION", &MAP::_BLIP_OVERRIDE_POSITION);
        bindings.set_function("_BLIP_SET_ATTACHED_ENTITY", &MAP::_BLIP_SET_ATTACHED_ENTITY);
        bindings.set_function("_BLIP_SET_STYLE", &MAP::_BLIP_SET_STYLE);
        bindings.set_function("_BLIP_SET_TEXT", &MAP::_BLIP_SET_TEXT);
        bindings.set_function("_BLIP_SET_TEXT_BY_HASH", &MAP::_BLIP_SET_TEXT_BY_HASH);
        bindings.set_function("_CLEAR_ACTIVE_WAYPOINTS", &MAP::_CLEAR_ACTIVE_WAYPOINTS);
        bindings.set_function("_CLEAR_BLIP", &MAP::_CLEAR_BLIP);
        bindings.set_function("_CLEAR_GROUP_POI_INFO", &MAP::_CLEAR_GROUP_POI_INFO);
        bindings.set_function("_CLEAR_GROUP_POI_STATE", &MAP::_CLEAR_GROUP_POI_STATE);
        bindings.set_function("_CLEAR_HASH_TABLES", &MAP::_CLEAR_HASH_TABLES);
        bindings.set_function("_CLEAR_PAUSEMAP_COORDS", &MAP::_CLEAR_PAUSEMAP_COORDS);
        bindings.set_function("_CLEAR_SELECTED_MAP_LOCATION", &MAP::_CLEAR_SELECTED_MAP_LOCATION);
        bindings.set_function("_COMPLETE_POI_VISIT", &MAP::_COMPLETE_POI_VISIT);
        bindings.set_function("_GET_ALL_ZONES_OF_TYPE_AT_COORD", &MAP::_GET_ALL_ZONES_OF_TYPE_AT_COORD);
        bindings.set_function("_GET_OR_CREATE_BLIP_FOR_LOCATION", &MAP::_GET_OR_CREATE_BLIP_FOR_LOCATION);
        bindings.set_function("_GET_RADAR_BLIPS_BY_CATEGORY", &MAP::_GET_RADAR_BLIPS_BY_CATEGORY);
        bindings.set_function("_GET_WAYPOINT_COORDS", &MAP::_GET_WAYPOINT_COORDS);
        bindings.set_function("_IS_BLIP_ATTACHED_TO_ANY_ENTITY", &MAP::_IS_BLIP_ATTACHED_TO_ANY_ENTITY);
        bindings.set_function("_IS_LOCATION_REVEALED_IN_FOW_AREA", &MAP::_IS_LOCATION_REVEALED_IN_FOW_AREA);
        bindings.set_function("_IS_MINIMAP_READY", &MAP::_IS_MINIMAP_READY);
        bindings.set_function("_IS_STORED_ROUTE_TO_BLIP", &MAP::_IS_STORED_ROUTE_TO_BLIP);
        bindings.set_function("_IS_STORED_ROUTE_TO_COORD", &MAP::_IS_STORED_ROUTE_TO_COORD);
        bindings.set_function("_PLAYER_ADD_ROUTE_TO_BLIP", &MAP::_PLAYER_ADD_ROUTE_TO_BLIP);
        bindings.set_function("_PLAYER_ADD_ROUTE_TO_COORD", &MAP::_PLAYER_ADD_ROUTE_TO_COORD);
        bindings.set_function("_REMOVE_BLIP_AND_LINKED_HANDLE", &MAP::_REMOVE_BLIP_AND_LINKED_HANDLE);
        bindings.set_function("_REMOVE_PROP_FROM_MINIMAP", &MAP::_REMOVE_PROP_FROM_MINIMAP);
        bindings.set_function("_RESET_MAP_ZOOM", &MAP::_RESET_MAP_ZOOM);
        bindings.set_function("_RESET_MINIMAP_CURRENT_ZONE", &MAP::_RESET_MINIMAP_CURRENT_ZONE);
        bindings.set_function("_SET_BLIP_NAME_TO_PED_NAME", &MAP::_SET_BLIP_NAME_TO_PED_NAME);
        bindings.set_function("_SET_BLIP_STATE_FOR_REGION", &MAP::_SET_BLIP_STATE_FOR_REGION);
        bindings.set_function("_SET_BLIP_TYPE_ENABLED", &MAP::_SET_BLIP_TYPE_ENABLED);
        bindings.set_function("_SET_INSPECTING_MAP_LOCATION", &MAP::_SET_INSPECTING_MAP_LOCATION);
        bindings.set_function("_SET_MAP_LOCATION_VISIT_TRACKING_ENABLED", &MAP::_SET_MAP_LOCATION_VISIT_TRACKING_ENABLED);
        bindings.set_function("_SET_MINIMAP_FOW_REVEAL_SCRIPT_AREA", &MAP::_SET_MINIMAP_FOW_REVEAL_SCRIPT_AREA);
        bindings.set_function("_SET_MINIMAP_FOW_SHOULD_UPDATE", &MAP::_SET_MINIMAP_FOW_SHOULD_UPDATE);
        bindings.set_function("_SET_MINIMAP_ZONE", &MAP::_SET_MINIMAP_ZONE);
        bindings.set_function("_SET_OBJECTIVE_BLIP_ACTIVE", &MAP::_SET_OBJECTIVE_BLIP_ACTIVE);
        bindings.set_function("_SET_PAUSEMAP_COORDS_WITH_RADIUS", &MAP::_SET_PAUSEMAP_COORDS_WITH_RADIUS);
        bindings.set_function("_SET_PAUSEMAP_ZONE_OVERRIDE_ACTIVE", &MAP::_SET_PAUSEMAP_ZONE_OVERRIDE_ACTIVE);
        bindings.set_function("_SET_RADAR_CONFIG_TYPE", &MAP::_SET_RADAR_CONFIG_TYPE);
        bindings.set_function("_SET_RECENTLY_VIEWED_MAP_LOCATION", &MAP::_SET_RECENTLY_VIEWED_MAP_LOCATION);
        bindings.set_function("_SET_REGION_BLIP_DISABLED", &MAP::_SET_REGION_BLIP_DISABLED);
        bindings.set_function("_SET_SHOW_MINIMAP_OVERRIDE", &MAP::_SET_SHOW_MINIMAP_OVERRIDE);
        bindings.set_function("_SET_VERTICAL_INDICATOR_ON_BLIP", &MAP::_SET_VERTICAL_INDICATOR_ON_BLIP);
        bindings.set_function("_TRIGGER_SONAR_BLIP_ON_ENTITY", &MAP::_TRIGGER_SONAR_BLIP_ON_ENTITY);
        bindings.set_function("_UNLOCK_BLIP_FROM_LOCATION", &MAP::_UNLOCK_BLIP_FROM_LOCATION);
        bindings.set_function("BLIP_ADD_FOR_COORDS", &MAP::BLIP_ADD_FOR_COORDS);
        bindings.set_function("BLIP_ADD_FOR_ENTITY", &MAP::BLIP_ADD_FOR_ENTITY);
        bindings.set_function("BLIP_ADD_FOR_RADIUS", &MAP::BLIP_ADD_FOR_RADIUS);
        bindings.set_function("BLIP_ADD_MODIFIER", &MAP::BLIP_ADD_MODIFIER);
        bindings.set_function("BLIP_REMOVE_MODIFIER", &MAP::BLIP_REMOVE_MODIFIER);
        bindings.set_function("CLEAR_GPS_PLAYER_WAYPOINT", &MAP::CLEAR_GPS_PLAYER_WAYPOINT);
        bindings.set_function("DOES_BLIP_EXIST", &MAP::DOES_BLIP_EXIST);
        bindings.set_function("GET_BLIP_COORDS", &MAP::GET_BLIP_COORDS);
        bindings.set_function("GET_BLIP_FROM_ENTITY", &MAP::GET_BLIP_FROM_ENTITY);
        bindings.set_function("IS_WAYPOINT_ACTIVE", &MAP::IS_WAYPOINT_ACTIVE);
        bindings.set_function("MAP_ENABLE_REGION_BLIP", &MAP::MAP_ENABLE_REGION_BLIP);
        bindings.set_function("REMOVE_BLIP", &MAP::REMOVE_BLIP);
        bindings.set_function("RESET_MINIMAP_FOW", &MAP::RESET_MINIMAP_FOW);
        bindings.set_function("SET_BLIP_COORDS", &MAP::SET_BLIP_COORDS);
        bindings.set_function("SET_BLIP_NAME_TO_PLAYER_NAME", &MAP::SET_BLIP_NAME_TO_PLAYER_NAME);
        bindings.set_function("SET_BLIP_SPRITE", &MAP::SET_BLIP_SPRITE);
        bindings.set_function("SET_MINIMAP_FOW_REVEAL_COORDINATE", &MAP::SET_MINIMAP_FOW_REVEAL_COORDINATE);
        bindings.set_function("SET_MINIMAP_HIDE_FOW", &MAP::SET_MINIMAP_HIDE_FOW);
        bindings.set_function("SET_WAYPOINT_OFF", &MAP::SET_WAYPOINT_OFF);
        bindings.set_function("UNLOCK_MINIMAP_ANGLE", &MAP::UNLOCK_MINIMAP_ANGLE);
    }
}
