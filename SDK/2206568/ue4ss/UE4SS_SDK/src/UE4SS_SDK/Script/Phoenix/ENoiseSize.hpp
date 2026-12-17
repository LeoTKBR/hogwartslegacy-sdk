#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENoiseSize : uint8
    {
        NoNoise,
        SmallNoise,
        MediumNoise,
        LargeNoise,
        HugeNoise,
        UseSize,
    };
}
