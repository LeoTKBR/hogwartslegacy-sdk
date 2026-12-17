#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECustomTimeStepSynchronizationState
    {
        Closed,
        Error,
        Synchronized,
        Synchronizing,
    };
}
