#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/AzimuthAltitudeDegrees.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeocentricOrbitInputPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FGeocentricOrbitInputPoint& operator=(const FGeocentricOrbitInputPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector TopographicDir{}; // 0x0
        FVector Up{}; // 0xC
        FVector Right{}; // 0x18
        FVector LocalSunLight{}; // 0x24
        FAzimuthAltitudeDegrees AzimuthAltitude{}; // 0x30
        FDateTime StartDateTime{}; // 0x38
        FDateTime EndDateTime{}; // 0x40
        FString Extra{}; // 0x48
        int32 Phase{}; // 0x58
        bool bBasisValid{}; // 0x5C
        bool bTimeOnly{}; // 0x5D
        bool bSubsample{}; // 0x5E
        uint8 padding_1[0x1]{}; // 0x5F

        // Functions.
    };


}
