#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLightBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLight : public WSDK::UParticleModuleLightBase
    {
    public:
        // Properties.
        bool bUseInverseSquaredFalloff{}; // 0x30
        bool bAffectsVolumetricLighting{}; // 0x31
        bool bPreviewLightRadius{}; // 0x32
        uint8 padding_1[0x1]{}; // 0x33
        float SpawnFraction{}; // 0x34
        FRawDistributionVector ColorScaleOverLife{}; // 0x38
        FRawDistributionFloat BrightnessOverLife{}; // 0x80
        FRawDistributionFloat RadiusScale{}; // 0xB0
        FRawDistributionFloat LightExponent{}; // 0xE0
        float MinDistance{}; // 0x110
        FLightingChannels LightingChannels{}; // 0x114
        uint8 padding_2[0x3]{}; // 0x115
        float VolumetricScatteringIntensity{}; // 0x118
        bool bHighQualityLights{}; // 0x11C
        bool bShadowCastingLights{}; // 0x11D
        uint8 padding_3[0x2]{}; // 0x11E

        // Functions.
    };


}
