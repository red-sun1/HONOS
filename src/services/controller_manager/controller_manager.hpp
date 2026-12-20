#include "common.hpp"
#include <SDL3/SDL.h>

namespace menu
{
	class controller_manager
	{
	public:
        bool initialize();
        void shutdown();
        void update();

        bool is_connected() const;
        const char* get_name() const;

    private:
        void connect();
        void disconnect();
        float normalize_axis(Sint16 value) const;

        SDL_Gamepad* controller = nullptr;
        SDL_JoystickID controller_id = 0;

        bool initialized = false;

        static constexpr Sint16 deadzone = 8000;
	} inline controller_manager;
}
// todo
// customize deadzones
// vibration if wanted it for stuff
// lua can disable/enable the controller usage for menu