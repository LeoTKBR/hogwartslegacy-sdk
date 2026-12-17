#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFocusCause
    {
        Mouse,
        Navigation,
        SetDirectly,
        Cleared,
        OtherWidgetLostFocus,
        WindowActivate,
    };
}
