#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStreamingBehaviorType : uint8
    {
        Persistent,
        Attached,
        VolumeBased,
        VolumeBasedLOD,
        WorldComposition,
        WorldCompositionLOD,
    };
}
