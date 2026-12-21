#include "native_bindings.hpp"
#include "game/natives.h"

namespace menu
{
    void register_native_types(sol::state& lua)
    {
        lua.new_usertype<scrGuid>("scrGuid", sol::factories([] { return scrGuid{}; }, [](std::uint64_t low, std::uint64_t high) { return scrGuid{ low, high }; }), "Low", &scrGuid::Low,  "High", &scrGuid::High, "IsValid", &scrGuid::IsValid);
        lua["Entity"] = lua["scrGuid"];
        lua["Ped"] = lua["scrGuid"];
        lua["Vehicle"] = lua["scrGuid"];
        lua["Object"] = lua["scrGuid"];
        lua["Guid"] = lua["scrGuid"];
        lua.new_usertype<scrVector3>("Vector3", sol::constructors<scrVector3(), scrVector3(float, float, float)>(),  "x", &scrVector3::x, "y", &scrVector3::y, "z", &scrVector3::z, "_pad", &scrVector3::_pad, sol::meta_function::addition, &scrVector3::operator+, sol::meta_function::subtraction, &scrVector3::operator-, sol::meta_function::multiplication, &scrVector3::operator*, sol::meta_function::division, &scrVector3::operator/);
        lua.new_usertype<scrVector4>("Vector4", sol::constructors<scrVector4(), scrVector4(float, float, float, float)>(), "x", &scrVector4::x, "y", &scrVector4::y, "z", &scrVector4::z, "w", &scrVector4::w);
        lua.new_usertype<Any>("Any", sol::factories([] { return Any{}; }, [](std::uint64_t value) { return Any(value); },  [](float value) { return Any(value); }, [](double value) { return Any(value); }), "Value", &Any::Value);
    }
}
