#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENetworkSmoothingMode : uint8
    {
        Disabled,
        Linear,
        Exponential,
        Replay,
    };
}
