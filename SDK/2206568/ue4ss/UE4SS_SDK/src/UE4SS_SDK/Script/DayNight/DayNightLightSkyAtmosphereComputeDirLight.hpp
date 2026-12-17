#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightLightSkyAtmosphereComputeDirLight
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FDayNightLightSkyAtmosphereComputeDirLight& operator=(const FDayNightLightSkyAtmosphereComputeDirLight& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FLinearColor Color{}; // 0xC
        FLinearColor ColorMod{}; // 0x1C
        float Intensity{}; // 0x2C
        float SkyIntensityMod{}; // 0x30
        float AltitudeDegrees{}; // 0x34
        float Priority{}; // 0x38
        uint8 padding_1[0x10]{}; // 0x3C

        // Functions.
    };


}
