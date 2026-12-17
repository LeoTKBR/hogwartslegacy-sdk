#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDoorState : uint8
    {
        Locked,
        Unlocked,
        Open,
        OpenEvenIfStreaming,
        Sealed,
    };
}
