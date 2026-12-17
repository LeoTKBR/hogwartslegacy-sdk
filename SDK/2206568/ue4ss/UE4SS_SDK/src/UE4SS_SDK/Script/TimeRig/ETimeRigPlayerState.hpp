#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRigPlayerState : uint8
    {
        Uninitialized,
        PreparingToInitialize,
        Initializing,
        Active,
        Finishing,
        Finished,
    };
}
