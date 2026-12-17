#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsLightingParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FVolumetricCloudsLightingParams& operator=(const FVolumetricCloudsLightingParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Ambient{}; // 0x0
        float light{}; // 0x4
        float Extinction{}; // 0x8
        float PowderExtinction{}; // 0xC
        float PowderStrength{}; // 0x10
        float FinalOutput{}; // 0x14
        float SkyLightCloudsOutput{}; // 0x18
        float SkyLightCloudsAlpha{}; // 0x1C
        float SkyLightDesaturate{}; // 0x20
        FLinearColor SkyLightGroundColor{}; // 0x24
        float ShadowScale{}; // 0x34
        float ShadowMapCloudShadowDensity{}; // 0x38
        float RayMarchCloudShadowScale{}; // 0x3C
        float RayMarchShadowDensity{}; // 0x40
        float SkyLightShadowDensity{}; // 0x44
        float FogDensityMultiplier{}; // 0x48
        float HeightFogDensityMultiplier{}; // 0x4C
        FVector LightDirection{}; // 0x50
        FVector LightColor{}; // 0x5C
        float LightIntensity{}; // 0x68
        float LightSaturation{}; // 0x6C

        // Functions.
    };


}
