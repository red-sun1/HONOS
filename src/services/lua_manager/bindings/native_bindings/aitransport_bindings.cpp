#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_aitransport_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("AITRANSPORT");

        bindings.set_function("_CLEAR_ALL_SEAT_PREFERENCE_SLOTS", &AITRANSPORT::_CLEAR_ALL_SEAT_PREFERENCE_SLOTS);
        bindings.set_function("_FULLY_OPEN_TRANSPORT_ACCESSIBLE_SEATS", &AITRANSPORT::_FULLY_OPEN_TRANSPORT_ACCESSIBLE_SEATS);
        bindings.set_function("_FULLY_OPEN_TRANSPORT_USAGE", &AITRANSPORT::_FULLY_OPEN_TRANSPORT_USAGE);
        bindings.set_function("_GET_PED_IN_TRANSPORT_SEAT", &AITRANSPORT::_GET_PED_IN_TRANSPORT_SEAT);
        bindings.set_function("_GET_TRANSPORT_ACCESS_FOR_SEAT", &AITRANSPORT::_GET_TRANSPORT_ACCESS_FOR_SEAT);
        bindings.set_function("_IS_PED_ON_TRANSPORT_ENTITY", &AITRANSPORT::_IS_PED_ON_TRANSPORT_ENTITY);
        bindings.set_function("_IS_TRANSPORT_EMPTY", &AITRANSPORT::_IS_TRANSPORT_EMPTY);
        bindings.set_function("_IS_TRANSPORT_SEAT_OCCUPIED", &AITRANSPORT::_IS_TRANSPORT_SEAT_OCCUPIED);
        bindings.set_function("_SET_PED_USE_TRANSPORT_SEAT_PREFERENCE", &AITRANSPORT::_SET_PED_USE_TRANSPORT_SEAT_PREFERENCE);
        bindings.set_function("GET_TRANSPORT_CONFIG_FLAG", &AITRANSPORT::GET_TRANSPORT_CONFIG_FLAG);
        bindings.set_function("IS_PED_ENTERING_TRANSPORT", &AITRANSPORT::IS_PED_ENTERING_TRANSPORT);
        bindings.set_function("IS_PED_EXITING_TRANSPORT", &AITRANSPORT::IS_PED_EXITING_TRANSPORT);
        bindings.set_function("SET_PED_OFF_TRANSPORT_SEAT", &AITRANSPORT::SET_PED_OFF_TRANSPORT_SEAT);
        bindings.set_function("SET_TRANSPORT_ACCESSIBLE_SEAT_FLAGS", &AITRANSPORT::SET_TRANSPORT_ACCESSIBLE_SEAT_FLAGS);
        bindings.set_function("SET_TRANSPORT_CONFIG_FLAG", &AITRANSPORT::SET_TRANSPORT_CONFIG_FLAG);
        bindings.set_function("TASK_ENTER_TRANSPORT", &AITRANSPORT::TASK_ENTER_TRANSPORT);
        bindings.set_function("TASK_EXIT_TRANSPORT", &AITRANSPORT::TASK_EXIT_TRANSPORT);
    }
}
