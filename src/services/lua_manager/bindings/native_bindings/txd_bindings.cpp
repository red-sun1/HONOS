#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_txd_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("TXD");

        bindings.set_function("_DOES_TEXTURE_DICT_EXIST", &TXD::_DOES_TEXTURE_DICT_EXIST);
        bindings.set_function("_HAS_TEXTURE_DICT_LOADED", &TXD::_HAS_TEXTURE_DICT_LOADED);
        bindings.set_function("_MARK_TEXTURE_DICTS_AS_NO_LONGER_NEEDED", &TXD::_MARK_TEXTURE_DICTS_AS_NO_LONGER_NEEDED);
        bindings.set_function("_REQUEST_TEXTURE_DICTS_ASYNC", &TXD::_REQUEST_TEXTURE_DICTS_ASYNC);
        bindings.set_function("_TEXTURE_REQUEST_ASYNC", &TXD::_TEXTURE_REQUEST_ASYNC);
        bindings.set_function("_TEXTURE_REQUEST_HAS_FAILED", &TXD::_TEXTURE_REQUEST_HAS_FAILED);
        bindings.set_function("_TEXTURE_REQUEST_HAS_LOADED", &TXD::_TEXTURE_REQUEST_HAS_LOADED);
        bindings.set_function("DOES_STREAMED_TXD_EXIST", &TXD::DOES_STREAMED_TXD_EXIST);
        bindings.set_function("HAS_STREAMED_TXD_LOADED", &TXD::HAS_STREAMED_TXD_LOADED);
        bindings.set_function("REQUEST_STREAMED_TXD", &TXD::REQUEST_STREAMED_TXD);
        bindings.set_function("SET_STREAMED_TXD_AS_NO_LONGER_NEEDED", &TXD::SET_STREAMED_TXD_AS_NO_LONGER_NEEDED);
    }
}
