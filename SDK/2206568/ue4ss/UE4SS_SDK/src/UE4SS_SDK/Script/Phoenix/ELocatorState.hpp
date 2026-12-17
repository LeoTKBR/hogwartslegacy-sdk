#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ELocatorState
    {
        WaitingToSpawn,
        FailedToSpawn,
        ActiveEvent,
        StreamWithLevel,
        Completed,
    };
}
