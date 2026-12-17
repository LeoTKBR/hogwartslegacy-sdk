#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMobileShadowQuality : uint8
    {
        NoFiltering,
        PCF_1x1,
        PCF_2x2,
        PCF_3x3,
    };
}
