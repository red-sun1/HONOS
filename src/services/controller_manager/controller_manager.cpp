#include "common.hpp"
#include "controller_manager.hpp"

namespace menu
{
    bool controller_manager::initialize()
    {
        if (initialized)//never should be case
            return true;

        if (!SDL_InitSubSystem(SDL_INIT_GAMEPAD))
        {
            LOG(WARNING) << "Failed to initialize SDL3 Gamepad: " << SDL_GetError() << ".\nController navigation of the menu will not work.";
            return false;
        }

        initialized = true;
        connect();
        LOG(INFO) << "Controller manager initialized";
        return true;
    }

    void controller_manager::shutdown()
    {
        disconnect();
        if (initialized)
        {
            SDL_QuitSubSystem(SDL_INIT_GAMEPAD);
            initialized = false;
        }

        ImGui::GetIO().BackendFlags &= ~ImGuiBackendFlags_HasGamepad;
        LOG(INFO) << "Controller manager shutdown";
    }

    void controller_manager::connect()
    {
        if (controller)
            return;

        int count = 0;
        SDL_JoystickID* devices = SDL_GetGamepads(&count);

        if (!devices)
            return;

        for (int i = 0; i < count; ++i)
        {
            if (!SDL_IsGamepad(devices[i]))
                continue;

            controller = SDL_OpenGamepad(devices[i]);

            if (controller)
            {
                controller_id = devices[i];
                LOG(INFO) << "Connected controller: " << SDL_GetGamepadName(controller);
                break;
            }
        }

        SDL_free(devices);
    }

    void controller_manager::disconnect()
    {
        if (!controller)
            return;

        LOG(INFO) << "Disconnected controller: " << SDL_GetGamepadName(controller);
        SDL_CloseGamepad(controller);
        controller = nullptr;
        controller_id = 0;
    }

    float controller_manager::normalize_axis(Sint16 value) const
    {
        const float axis = static_cast<float>(value) / 32767.0f;
        const float magnitude = std::abs(axis);

        const float deadzone_normalized = static_cast<float>(deadzone) / 32767.0f;

        if (magnitude <= deadzone_normalized)
            return 0.0f;

        const float normalized =
            (magnitude - deadzone_normalized) / (1.0f - deadzone_normalized);

        return std::copysign(normalized, axis);
    }

    void controller_manager::update()
    {
        if (!initialized)
            return;

        SDL_PumpEvents();
        if (controller && !SDL_GamepadConnected(controller))
            disconnect();
        if (!controller)
            connect();

        ImGuiIO& io = ImGui::GetIO();
        if (!controller)
        {
            io.BackendFlags &= ~ImGuiBackendFlags_HasGamepad;
            return;
        }

        io.BackendFlags |= ImGuiBackendFlags_HasGamepad;
        //actually may not need SDL3, could just use native pads like PAD::IS_CONTROL_JUST_PRESSED
        // D-pad
        io.AddKeyEvent(ImGuiKey_GamepadDpadUp, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_DPAD_UP));
        io.AddKeyEvent(ImGuiKey_GamepadDpadDown, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_DPAD_DOWN));
        io.AddKeyEvent(ImGuiKey_GamepadDpadLeft, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_DPAD_LEFT));
        io.AddKeyEvent(ImGuiKey_GamepadDpadRight, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_DPAD_RIGHT));

        // Face buttons
        io.AddKeyEvent(ImGuiKey_GamepadFaceDown, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_SOUTH));
        io.AddKeyEvent(ImGuiKey_GamepadFaceRight, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_EAST));
        io.AddKeyEvent(ImGuiKey_GamepadFaceLeft, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_WEST));
        io.AddKeyEvent(ImGuiKey_GamepadFaceUp, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_NORTH));

        // Shoulder buttons
        io.AddKeyEvent(ImGuiKey_GamepadL1, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER));
        io.AddKeyEvent(ImGuiKey_GamepadR1, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER));

        // Triggers
        const float left_trigger = SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) / 32767.0f;
        const float right_trigger = SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) / 32767.0f;
        io.AddKeyAnalogEvent(ImGuiKey_GamepadL2, left_trigger > 0.1f, left_trigger);//adjust deadzones
        io.AddKeyAnalogEvent(ImGuiKey_GamepadR2, right_trigger > 0.1f, right_trigger);

        // Analog sticks
        const float left_x = normalize_axis(SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_LEFTX));
        const float left_y = normalize_axis(SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_LEFTY));
        const float right_x = normalize_axis(SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_RIGHTX));
        const float right_y = normalize_axis(SDL_GetGamepadAxis(controller, SDL_GAMEPAD_AXIS_RIGHTY));
        io.AddKeyAnalogEvent(ImGuiKey_GamepadLStickLeft, left_x < 0.0f, -left_x);//adjust deadzones
        io.AddKeyAnalogEvent(ImGuiKey_GamepadLStickRight, left_x > 0.0f, left_x);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadLStickUp, left_y < 0.0f, -left_y);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadLStickDown, left_y > 0.0f, left_y);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadRStickLeft, right_x < 0.0f, -right_x);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadRStickRight, right_x > 0.0f, right_x);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadRStickUp, right_y < 0.0f, -right_y);
        io.AddKeyAnalogEvent(ImGuiKey_GamepadRStickDown, right_y > 0.0f, right_y);

        // Stick clicks
        io.AddKeyEvent(ImGuiKey_GamepadL3, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_LEFT_STICK));
        io.AddKeyEvent(ImGuiKey_GamepadR3, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_RIGHT_STICK));

        // Start and back
        io.AddKeyEvent(ImGuiKey_GamepadStart, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_START));
        io.AddKeyEvent(ImGuiKey_GamepadBack, SDL_GetGamepadButton(controller, SDL_GAMEPAD_BUTTON_BACK));
    }

    bool controller_manager::is_connected() const
    {
        return controller && SDL_GamepadConnected(controller);
    }

    const char* controller_manager::get_name() const
    {
        return controller ? SDL_GetGamepadName(controller) : "No controller connected";
    }
}