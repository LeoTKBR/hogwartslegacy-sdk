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
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightAdvancedParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FDirectionalLightAdvancedParameters& operator=(const FDirectionalLightAdvancedParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ShadowCascadeBiasDistribution{}; // 0x0
        float LightSourceAngle{}; // 0x4
        float LightSourceSoftAngle{}; // 0x8
        FLightingChannels LightingChannels{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float CloudShadowStrength{}; // 0x10
        float CloudShadowOnAtmosphereStrength{}; // 0x14
        float CloudShadowOnSurfaceStrength{}; // 0x18
        FVector2D CloudShadowMinMax{}; // 0x1C
        int32 AtmosphereSunLightIndex{}; // 0x24
        FLinearColor AtmosphereSunDiskColorScale{}; // 0x28
        bool bPerPixelAtmosphereTransmittance{}; // 0x38
        bool bAffectDynamicIndirectLighting{}; // 0x39
        bool bAffectTranslucentLighting{}; // 0x3A
        bool bTransmission{}; // 0x3B
        bool bUsedAsAtmosphereSunLight{}; // 0x3C
        bool bProbeOnly{}; // 0x3D
        uint8 padding_2[0x2]{}; // 0x3E

        // Functions.
    };


}
