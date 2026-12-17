#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureMoveToSpeedSetting : uint8
    {
        SetSpeed,
        KeepPreviousSpeed,
        DistanceAdaptiveSpeed,
    };
}
