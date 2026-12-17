#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPIMTypes : uint8
    {
        PressAccept,
        PressAndHoldAccept,
        JoystickClockwise,
        JoystickCounterClockwise,
        JoystickSmileyFace,
        JoystickWaggleLeftRight,
        JoystickLeft,
        JoystickRight,
        JoystickUp,
        JoystickDown,
        TelescopeFocus,
        SpellCast,
        PressWildcardAction,
    };
}
