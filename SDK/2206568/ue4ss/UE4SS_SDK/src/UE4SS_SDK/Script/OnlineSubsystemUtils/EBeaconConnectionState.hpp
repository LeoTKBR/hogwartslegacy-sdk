#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBeaconConnectionState : uint8
    {
        Invalid,
        Closed,
        Pending,
        Open,
    };
}
