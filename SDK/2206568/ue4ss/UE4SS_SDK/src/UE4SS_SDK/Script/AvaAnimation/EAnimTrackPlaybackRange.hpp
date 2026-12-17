#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimTrackPlaybackRange : uint8
    {
        FullClipRange,
        StartEndOffsets,
        StartEndFractions,
        StartOffsetWithDuration,
    };
}
