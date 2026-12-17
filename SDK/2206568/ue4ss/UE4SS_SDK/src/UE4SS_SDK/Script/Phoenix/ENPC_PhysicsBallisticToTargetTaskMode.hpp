#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PhysicsBallisticToTargetTaskMode : uint8
    {
        Start,
        Update,
        StartAndUpdate,
        Reset,
        StartUpdateAndReset,
    };
}
