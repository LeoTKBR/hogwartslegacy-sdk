#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EZeroDirectionalLightMode : uint8
    {
        AllowZeroIntensity,
        TurnOffLight,
        ClampToMinimum,
    };
}
