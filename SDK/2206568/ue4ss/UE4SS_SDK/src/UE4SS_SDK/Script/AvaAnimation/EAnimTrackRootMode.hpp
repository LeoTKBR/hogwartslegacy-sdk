#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimTrackRootMode : uint8
    {
        CompletelyIgnoreRoot,
        EnableRootMotion,
        KeepRootAnimationWithoutRootMotion,
        UseContentSetting,
    };
}
