#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimecodeProviderSynchronizationState : int32
    {
        Closed,
        Error,
        Synchronized,
        Synchronizing,
    };
}
