#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAttenuationDistanceModel : uint8
    {
        Linear,
        Logarithmic,
        Inverse,
        LogReverse,
        NaturalSound,
        Custom,
    };
}
