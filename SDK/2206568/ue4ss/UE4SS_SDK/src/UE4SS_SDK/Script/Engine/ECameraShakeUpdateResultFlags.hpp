#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraShakeUpdateResultFlags
    {
        ApplyAsAbsolute = 0x1,
        SkipAutoScale,
        SkipAutoPlaySpace = 0x4,
        Default = 0x0,
    };
}
