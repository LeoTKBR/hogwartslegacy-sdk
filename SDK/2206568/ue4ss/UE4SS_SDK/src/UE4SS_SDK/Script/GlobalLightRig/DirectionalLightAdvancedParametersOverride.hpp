#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightAdvancedParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FDirectionalLightAdvancedParametersOverride& operator=(const FDirectionalLightAdvancedParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LightSourceAngle : 1{}; // 0x0 (0x1)
        uint8 bOverride_LightSourceSoftAngle : 1{}; // 0x0 (0x2)
        uint8 bOverride_LightingChannels : 1{}; // 0x0 (0x4)
        uint8 bOverride_AffectDynamicIndirectLighting : 1{}; // 0x0 (0x8)
        uint8 bOverride_AffectTranslucentLighting : 1{}; // 0x0 (0x10)
        uint8 bOverride_Transmission : 1{}; // 0x0 (0x20)
        uint8 bOverride_UsedAsAtmosphereSunLight : 1{}; // 0x0 (0x40)
        uint8 bOverride_ProbeOnly : 1{}; // 0x0 (0x80)
        uint8 bOverride_ShadowCascadeBiasDistribution : 1{}; // 0x1 (0x1)
        uint8 bOverride_AtmosphereSunLightIndex : 1{}; // 0x1 (0x2)
        uint8 bOverride_CloudShadowStrength : 1{}; // 0x1 (0x4)
        uint8 bOverride_CloudShadowOnAtmosphereStrength : 1{}; // 0x1 (0x8)
        uint8 bOverride_CloudShadowOnSurfaceStrength : 1{}; // 0x1 (0x10)
        uint8 bOverride_CloudShadowMinMax : 1{}; // 0x1 (0x20)
        uint8 bOverride_AtmosphereSunDiskColorScale : 1{}; // 0x1 (0x40)
        uint8 bOverride_bPerPixelAtmosphereTransmittance : 1{}; // 0x1 (0x80)
        uint8 padding_1[0x2]{}; // 0x2
        float ShadowCascadeBiasDistribution{}; // 0x4
        float LightSourceAngle{}; // 0x8
        float LightSourceSoftAngle{}; // 0xC
        FLightingChannels LightingChannels{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float CloudShadowStrength{}; // 0x14
        float CloudShadowOnAtmosphereStrength{}; // 0x18
        float CloudShadowOnSurfaceStrength{}; // 0x1C
        FVector2D CloudShadowMinMax{}; // 0x20
        int32 AtmosphereSunLightIndex{}; // 0x28
        FLinearColor AtmosphereSunDiskColorScale{}; // 0x2C
        bool bPerPixelAtmosphereTransmittance{}; // 0x3C
        bool bAffectDynamicIndirectLighting{}; // 0x3D
        bool bAffectTranslucentLighting{}; // 0x3E
        bool bTransmission{}; // 0x3F
        bool bUsedAsAtmosphereSunLight{}; // 0x40
        bool bProbeOnly{}; // 0x41
        uint8 padding_3[0x2]{}; // 0x42

        // Functions.
    };


}
