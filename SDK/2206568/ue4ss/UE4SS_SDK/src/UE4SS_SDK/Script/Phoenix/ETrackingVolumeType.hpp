#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETrackingVolumeType : uint8
    {
        None,
        RandomEncounter,
        EncounterExclusion,
        Perception,
        ForceAction,
    };
}
