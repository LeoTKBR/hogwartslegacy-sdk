#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGameplayTaskState
    {
        Uninitialized,
        AwaitingActivation,
        Paused,
        Active,
        Finished,
    };
}
