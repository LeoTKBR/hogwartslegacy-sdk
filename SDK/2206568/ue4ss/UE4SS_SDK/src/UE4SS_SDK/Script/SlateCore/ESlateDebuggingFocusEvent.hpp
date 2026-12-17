#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESlateDebuggingFocusEvent
    {
        FocusChanging,
        FocusLost,
        FocusReceived,
        MAX,
    };
}
