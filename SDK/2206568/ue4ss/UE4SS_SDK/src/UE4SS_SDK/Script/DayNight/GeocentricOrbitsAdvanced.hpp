#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeocentricOrbitsAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FGeocentricOrbitsAdvanced& operator=(const FGeocentricOrbitsAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Samples{}; // 0x0
        int32 SubSamples{}; // 0x4
        FVector2D TagScale{}; // 0x8
        float OrbitRadiusMeters{}; // 0x10
        float SplineMeshScale{}; // 0x14
        bool bHideAzimuthAltitude{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FColor SunTextColor{}; // 0x1C
        FColor MoonTextColor{}; // 0x20
        FColor VenusTextColor{}; // 0x24
        FColor MarsTextColor{}; // 0x28
        FColor JupiterTextColor{}; // 0x2C
        FColor SaturnTextColor{}; // 0x30

        // Functions.
    };


}
