#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBASDKInputIconType : uint8
    {
        AUTO,
        KEYBOARD,
        GAMEPAD_AUTO,
        GAMEPAD_VALVE,
        GAMEPAD_XB1,
        GAMEPAD_XSX,
        GAMEPAD_PS4,
        GAMEPAD_PS5,
        GAMEPAD_SWITCH,
        COUNT,
    };
}
