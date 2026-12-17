#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightLightSkyAtmosphereComputeDirectionalLightParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDayNightLightSkyAtmosphereComputeDirectionalLightParams& operator=(const FDayNightLightSkyAtmosphereComputeDirectionalLightParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LightIntensityMod{}; // 0x0
        float SkyIntensityMod{}; // 0x4
        FLinearColor ColorMod{}; // 0x8
        float FullColorDegrees{}; // 0x18
        float NoColorDegrees{}; // 0x1C
        float FullIntensityDegrees{}; // 0x20
        float MinIntensityDegrees{}; // 0x24
        float StartFadeIntensityDegrees{}; // 0x28
        float EndFadeIntensityDegrees{}; // 0x2C

        // Functions.
    };


}
