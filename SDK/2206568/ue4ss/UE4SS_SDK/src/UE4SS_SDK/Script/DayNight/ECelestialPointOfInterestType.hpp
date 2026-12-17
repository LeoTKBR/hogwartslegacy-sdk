#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECelestialPointOfInterestType : uint8
    {
        Unknown,
        Star,
        MajorConstellation,
        Constellation,
        Zodiac,
        MessierObject,
    };
}
