#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_socialclub_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("SOCIALCLUB");

        bindings.set_function("_SC_INBOX_ADD_CATEGORY_HASHES_TO_LIST", &SOCIALCLUB::_SC_INBOX_ADD_CATEGORY_HASHES_TO_LIST);
        bindings.set_function("_SC_INBOX_CAN_CLAIM_REWARD", &SOCIALCLUB::_SC_INBOX_CAN_CLAIM_REWARD);
        bindings.set_function("_SC_INBOX_CLEAR_NEW_MESSAGES", &SOCIALCLUB::_SC_INBOX_CLEAR_NEW_MESSAGES);
        bindings.set_function("_SC_INBOX_GET_MESSAGES_MARKED", &SOCIALCLUB::_SC_INBOX_GET_MESSAGES_MARKED);
        bindings.set_function("_SC_INBOX_GET_STATUS", &SOCIALCLUB::_SC_INBOX_GET_STATUS);
        bindings.set_function("_SC_INBOX_GET_TOTAL_NUM_MESSAGES", &SOCIALCLUB::_SC_INBOX_GET_TOTAL_NUM_MESSAGES);
        bindings.set_function("_SC_INBOX_MARK_MESSAGES", &SOCIALCLUB::_SC_INBOX_MARK_MESSAGES);
        bindings.set_function("_SC_INBOX_MAYBE_REFRESH", &SOCIALCLUB::_SC_INBOX_MAYBE_REFRESH);
        bindings.set_function("_SC_INBOX_MESSAGE_EXISTS", &SOCIALCLUB::_SC_INBOX_MESSAGE_EXISTS);
        bindings.set_function("_SC_INBOX_MESSAGE_GIVE_REWARD", &SOCIALCLUB::_SC_INBOX_MESSAGE_GIVE_REWARD);
        bindings.set_function("_SC_INBOX_MESSAGE_HANDLE_VIEWED", &SOCIALCLUB::_SC_INBOX_MESSAGE_HANDLE_VIEWED);
        bindings.set_function("_SC_INBOX_MESSAGE_HAS_REWARD", &SOCIALCLUB::_SC_INBOX_MESSAGE_HAS_REWARD);
        bindings.set_function("_SC_INBOX_RETRIEVE_MESSAGE_AT_INDEX", &SOCIALCLUB::_SC_INBOX_RETRIEVE_MESSAGE_AT_INDEX);
        bindings.set_function("_SC_INBOX_RETRIEVE_MESSAGE_ITEMS", &SOCIALCLUB::_SC_INBOX_RETRIEVE_MESSAGE_ITEMS);
    }
}
