#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_datafile_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("DATAFILE");

        bindings.set_function("_PARSEDDATA_CLOSE_FILE", &DATAFILE::_PARSEDDATA_CLOSE_FILE);
        bindings.set_function("_PARSEDDATA_DOES_FILE_EXIST", &DATAFILE::_PARSEDDATA_DOES_FILE_EXIST);
        bindings.set_function("_PARSEDDATA_FIND_CHILD", &DATAFILE::_PARSEDDATA_FIND_CHILD);
        bindings.set_function("_PARSEDDATA_GET_NUM_CHILDREN", &DATAFILE::_PARSEDDATA_GET_NUM_CHILDREN);
        bindings.set_function("_PARSEDDATA_GET_SUBNODES", &DATAFILE::_PARSEDDATA_GET_SUBNODES);
        bindings.set_function("_PARSEDDATA_LOAD_FILE_HASH", &DATAFILE::_PARSEDDATA_LOAD_FILE_HASH);
        bindings.set_function("_PARSEDDATA_REQUEST_FILE_ASYNC", &DATAFILE::_PARSEDDATA_REQUEST_FILE_ASYNC);
        bindings.set_function("_PARSEDDATA_TRY_GET_ANY", &DATAFILE::_PARSEDDATA_TRY_GET_ANY);
        bindings.set_function("_PARSEDDATA_TRY_GET_BOOL", &DATAFILE::_PARSEDDATA_TRY_GET_BOOL);
        bindings.set_function("_PARSEDDATA_TRY_GET_FLOAT", &DATAFILE::_PARSEDDATA_TRY_GET_FLOAT);
        bindings.set_function("_PARSEDDATA_TRY_GET_GUID", &DATAFILE::_PARSEDDATA_TRY_GET_GUID);
        bindings.set_function("_PARSEDDATA_TRY_GET_HASH", &DATAFILE::_PARSEDDATA_TRY_GET_HASH);
        bindings.set_function("_PARSEDDATA_TRY_GET_INT", &DATAFILE::_PARSEDDATA_TRY_GET_INT);
        bindings.set_function("_PARSEDDATA_TRY_GET_INT64", &DATAFILE::_PARSEDDATA_TRY_GET_INT64);
        bindings.set_function("_PARSEDDATA_TRY_GET_VECTOR", &DATAFILE::_PARSEDDATA_TRY_GET_VECTOR);
        bindings.set_function("_PARSEDDATA_UNLOAD_FILE", &DATAFILE::_PARSEDDATA_UNLOAD_FILE);
        bindings.set_function("PARSEDDATA_IS_FILE_LOADED", &DATAFILE::PARSEDDATA_IS_FILE_LOADED);
    }
}
