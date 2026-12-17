#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDevilsSnareState : uint8
    {
        Hidden,
        Idle,
        Recoiling,
        Regrowing,
        Grabbing,
    };
}
