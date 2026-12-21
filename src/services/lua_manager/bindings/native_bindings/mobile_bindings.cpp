#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_mobile_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("MOBILE");

        bindings.set_function("_CAN_PED_ENTER_MOBILE_PHONE_STATE", &MOBILE::_CAN_PED_ENTER_MOBILE_PHONE_STATE);
        bindings.set_function("_CAN_PED_START_CELL_CAM", &MOBILE::_CAN_PED_START_CELL_CAM);
        bindings.set_function("_CAN_PED_USE_MOBILE_PHONE", &MOBILE::_CAN_PED_USE_MOBILE_PHONE);
        bindings.set_function("_CAN_PED_USE_PHONE_CAMERA", &MOBILE::_CAN_PED_USE_PHONE_CAMERA);
        bindings.set_function("_CAN_PED_USE_PHONE_WHILE_HOLDING_ITEM", &MOBILE::_CAN_PED_USE_PHONE_WHILE_HOLDING_ITEM);
        bindings.set_function("_CLEAR_MOBILE_PHONE_FILTER_FOR_PED", &MOBILE::_CLEAR_MOBILE_PHONE_FILTER_FOR_PED);
        bindings.set_function("_CREATE_MOBILE_PHONE_FOR_PED", &MOBILE::_CREATE_MOBILE_PHONE_FOR_PED);
        bindings.set_function("_CREATE_MOBILE_PHONE_FOR_PED_WITH_PARAMS", &MOBILE::_CREATE_MOBILE_PHONE_FOR_PED_WITH_PARAMS);
        bindings.set_function("_CYCLE_CELL_CAM_FILTER_FOR_PED", &MOBILE::_CYCLE_CELL_CAM_FILTER_FOR_PED);
        bindings.set_function("_DESTROY_MOBILE_PHONE_FOR_PED", &MOBILE::_DESTROY_MOBILE_PHONE_FOR_PED);
        bindings.set_function("_EXIT_CELL_CAM_FOR_PED", &MOBILE::_EXIT_CELL_CAM_FOR_PED);
        bindings.set_function("_GET_CELL_CAM_FILTER_INDEX", &MOBILE::_GET_CELL_CAM_FILTER_INDEX);
        bindings.set_function("_GET_CELL_CAM_LENS_INDEX", &MOBILE::_GET_CELL_CAM_LENS_INDEX);
        bindings.set_function("_GET_CELL_CAM_NUM_FILTERS", &MOBILE::_GET_CELL_CAM_NUM_FILTERS);
        bindings.set_function("_GET_CELL_CAM_NUM_LENSES", &MOBILE::_GET_CELL_CAM_NUM_LENSES);
        bindings.set_function("_GET_MOBILE_PHONE_FILTER_COUNT", &MOBILE::_GET_MOBILE_PHONE_FILTER_COUNT);
        bindings.set_function("_GET_MOBILE_PHONE_ITEM_INTERACTION_FOR_STATE", &MOBILE::_GET_MOBILE_PHONE_ITEM_INTERACTION_FOR_STATE);
        bindings.set_function("_GET_MOBILE_PHONE_MODEL_FOR_PED", &MOBILE::_GET_MOBILE_PHONE_MODEL_FOR_PED);
        bindings.set_function("_GET_MOBILE_PHONE_STATE_FOR_PED", &MOBILE::_GET_MOBILE_PHONE_STATE_FOR_PED);
        bindings.set_function("_GET_PLAYER_MOBILE_PHONE_MODE", &MOBILE::_GET_PLAYER_MOBILE_PHONE_MODE);
        bindings.set_function("_IS_CELL_CAM_ACTIVE_FOR_PED", &MOBILE::_IS_CELL_CAM_ACTIVE_FOR_PED);
        bindings.set_function("_IS_PED_MOBILE_PHONE_ACTIVE", &MOBILE::_IS_PED_MOBILE_PHONE_ACTIVE);
        bindings.set_function("_SELECT_NEXT_CELL_CAM_LENS_FOR_PED", &MOBILE::_SELECT_NEXT_CELL_CAM_LENS_FOR_PED);
        bindings.set_function("_SELECT_PREVIOUS_CELL_CAM_LENS_FOR_PED", &MOBILE::_SELECT_PREVIOUS_CELL_CAM_LENS_FOR_PED);
        bindings.set_function("_SET_ITEM_INTERACTION_MOBILE_PHONE_FLAG", &MOBILE::_SET_ITEM_INTERACTION_MOBILE_PHONE_FLAG);
        bindings.set_function("_SET_MOBILE_PHONE_FILTER_FOR_PED", &MOBILE::_SET_MOBILE_PHONE_FILTER_FOR_PED);
        bindings.set_function("_SET_MOBILE_PHONE_STATE_FOR_PED", &MOBILE::_SET_MOBILE_PHONE_STATE_FOR_PED);
        bindings.set_function("_SET_MOBILE_PHONE_TASK_STATE_FOR_PED", &MOBILE::_SET_MOBILE_PHONE_TASK_STATE_FOR_PED);
        bindings.set_function("_SET_PLAYER_MOBILE_PHONE_MODE", &MOBILE::_SET_PLAYER_MOBILE_PHONE_MODE);
        bindings.set_function("_START_CELL_CAM_FOR_PED", &MOBILE::_START_CELL_CAM_FOR_PED);
    }
}
