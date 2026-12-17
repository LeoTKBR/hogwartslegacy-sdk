#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/AzimuthAltitudeDegrees.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeocentricOrbitPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGeocentricOrbitPoint& operator=(const FGeocentricOrbitPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector TopographicDir{}; // 0x0
        FVector Up{}; // 0xC
        FVector Right{}; // 0x18
        FAzimuthAltitudeDegrees AzimuthAltitude{}; // 0x24
        bool bBasisValid{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
