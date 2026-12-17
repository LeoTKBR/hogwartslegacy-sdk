#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimTrackPlaybackSpeed : uint8
    {
        NaturalSpeed,
        UseForcedDuration,
        UseForcedPlayRate,
    };
}
