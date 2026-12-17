#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x1)
    struct RC_UE4SS_SDK_API FGeocentricOrbitsShow
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FGeocentricOrbitsShow& operator=(const FGeocentricOrbitsShow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSunPath{}; // 0x0
        bool bShowSunExtra{}; // 0x1
        bool bMoonPath{}; // 0x2
        bool bShowMoonPhase{}; // 0x3
        bool bVenusPath{}; // 0x4
        bool bMarsPath{}; // 0x5
        bool bJupiterPath{}; // 0x6
        bool bSaturnPath{}; // 0x7

        // Functions.
    };


}
