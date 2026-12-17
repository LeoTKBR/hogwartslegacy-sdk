#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsLightDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FEnvironmentalGlobalsLightDirection& operator=(const FEnvironmentalGlobalsLightDirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FRotator Rotator{}; // 0xC
        float AzimuthDegrees{}; // 0x18
        float AltitudeDegrees{}; // 0x1C
        float UnitIntensity{}; // 0x20
        float Intensity{}; // 0x24
        float AtmosphericIntensity{}; // 0x28
        FLinearColor Color{}; // 0x2C
        FLinearColor AtmosphericColor{}; // 0x3C
        bool bInferredFromWorld{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
