#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_clock_bindings(sol::state& lua)
    {
        sol::table bindings = lua.create_named_table("CLOCK");

        bindings.set_function("_ADD_TO_SECONDS_SINCE_BASE_YEAR", &CLOCK::_ADD_TO_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_CONVERT_DAY_FRACTION_TO_TIME", &CLOCK::_CONVERT_DAY_FRACTION_TO_TIME);
        bindings.set_function("_CONVERT_TIME_TO_DAY_FRACTION", &CLOCK::_CONVERT_TIME_TO_DAY_FRACTION);
        bindings.set_function("_GET_DAY_OF_MONTH_FROM_SECONDS", &CLOCK::_GET_DAY_OF_MONTH_FROM_SECONDS);
        bindings.set_function("_GET_DIFFERENCE_BETWEEN_NOW_AND_TIMESTAMP", &CLOCK::_GET_DIFFERENCE_BETWEEN_NOW_AND_TIMESTAMP);
        bindings.set_function("_GET_DIFFERENCE_BETWEEN_TIMES", &CLOCK::_GET_DIFFERENCE_BETWEEN_TIMES);
        bindings.set_function("_GET_DIFFERENCE_BETWEEN_TIMESTAMPS", &CLOCK::_GET_DIFFERENCE_BETWEEN_TIMESTAMPS);
        bindings.set_function("_GET_HOURS_FROM_SECONDS", &CLOCK::_GET_HOURS_FROM_SECONDS);
        bindings.set_function("_GET_MINUTES_FROM_SECONDS", &CLOCK::_GET_MINUTES_FROM_SECONDS);
        bindings.set_function("_GET_MONTH_FROM_SECONDS", &CLOCK::_GET_MONTH_FROM_SECONDS);
        bindings.set_function("_GET_SECONDS_FROM_SECONDS", &CLOCK::_GET_SECONDS_FROM_SECONDS);
        bindings.set_function("_GET_SECONDS_SINCE_BASE_YEAR", &CLOCK::_GET_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_GET_SKY_TIME_OF_DAY", &CLOCK::_GET_SKY_TIME_OF_DAY);
        bindings.set_function("_GET_SUNRISE_TIME", &CLOCK::_GET_SUNRISE_TIME);
        bindings.set_function("_GET_SUNSET_TIME", &CLOCK::_GET_SUNSET_TIME);
        bindings.set_function("_GET_YEAR_FROM_SECONDS", &CLOCK::_GET_YEAR_FROM_SECONDS);
        bindings.set_function("_IS_CLOCK_PAUSED", &CLOCK::_IS_CLOCK_PAUSED);
        bindings.set_function("_IS_MOMENT_PASSED", &CLOCK::_IS_MOMENT_PASSED);
        bindings.set_function("_IS_NIGHT_TIME", &CLOCK::_IS_NIGHT_TIME);
        bindings.set_function("_RESET_MILLISECONDS_PER_GAME_MINUTE", &CLOCK::_RESET_MILLISECONDS_PER_GAME_MINUTE);
        bindings.set_function("_SET_CLOCK_TIME_FROM_DAY_FRACTION", &CLOCK::_SET_CLOCK_TIME_FROM_DAY_FRACTION);
        bindings.set_function("_SET_DAY_OF_MONTH_IN_SECONDS", &CLOCK::_SET_DAY_OF_MONTH_IN_SECONDS);
        bindings.set_function("_SET_ENCODED_DATE_TIME", &CLOCK::_SET_ENCODED_DATE_TIME);
        bindings.set_function("_SET_HOURS_IN_SECONDS", &CLOCK::_SET_HOURS_IN_SECONDS);
        bindings.set_function("_SET_MILLISECONDS_PER_GAME_MINUTE", &CLOCK::_SET_MILLISECONDS_PER_GAME_MINUTE);
        bindings.set_function("_SET_MINUTES_OF_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SET_MINUTES_OF_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_SET_MONTH_OF_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SET_MONTH_OF_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_SET_SECONDS_OF_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SET_SECONDS_OF_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_SET_YEAR_OF_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SET_YEAR_OF_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_SUBTRACT_FROM_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SUBTRACT_FROM_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_SUBTRACT_SECONDS_FROM_SECONDS_SINCE_BASE_YEAR", &CLOCK::_SUBTRACT_SECONDS_FROM_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("_TRANSLATE_SECONDS_SINCE_BASE_YEAR", &CLOCK::_TRANSLATE_SECONDS_SINCE_BASE_YEAR);
        bindings.set_function("ADD_TO_CLOCK_TIME", &CLOCK::ADD_TO_CLOCK_TIME);
        bindings.set_function("ADVANCE_CLOCK_TIME_TO", &CLOCK::ADVANCE_CLOCK_TIME_TO);
        bindings.set_function("GET_CLOCK_DAY_OF_MONTH", &CLOCK::GET_CLOCK_DAY_OF_MONTH);
        bindings.set_function("GET_CLOCK_DAY_OF_WEEK", &CLOCK::GET_CLOCK_DAY_OF_WEEK);
        bindings.set_function("GET_CLOCK_HOURS", &CLOCK::GET_CLOCK_HOURS);
        bindings.set_function("GET_CLOCK_MINUTES", &CLOCK::GET_CLOCK_MINUTES);
        bindings.set_function("GET_CLOCK_MONTH", &CLOCK::GET_CLOCK_MONTH);
        bindings.set_function("GET_CLOCK_SECONDS", &CLOCK::GET_CLOCK_SECONDS);
        bindings.set_function("GET_CLOCK_YEAR", &CLOCK::GET_CLOCK_YEAR);
        bindings.set_function("GET_MILLISECONDS_PER_GAME_MINUTE", &CLOCK::GET_MILLISECONDS_PER_GAME_MINUTE);
        bindings.set_function("GET_POSIX_TIME", &CLOCK::GET_POSIX_TIME);
        bindings.set_function("PAUSE_CLOCK", &CLOCK::PAUSE_CLOCK);
        bindings.set_function("SET_CLOCK_DATE", &CLOCK::SET_CLOCK_DATE);
        bindings.set_function("SET_CLOCK_TIME", &CLOCK::SET_CLOCK_TIME);
    }
}
