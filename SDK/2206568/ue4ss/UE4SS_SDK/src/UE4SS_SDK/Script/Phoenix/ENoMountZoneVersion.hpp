#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENoMountZoneVersion : uint8
    {
        NoVersion,
        UniqueNameFix,
        GroundShieldVFX,
        LatestVersion = 0x2,
    };
}
