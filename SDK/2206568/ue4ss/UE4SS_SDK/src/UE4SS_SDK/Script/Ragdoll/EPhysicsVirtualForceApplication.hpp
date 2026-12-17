#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPhysicsVirtualForceApplication : uint8
    {
        PartialBodyOnly,
        FullBodyOnly,
        Always,
        Never,
    };
}
