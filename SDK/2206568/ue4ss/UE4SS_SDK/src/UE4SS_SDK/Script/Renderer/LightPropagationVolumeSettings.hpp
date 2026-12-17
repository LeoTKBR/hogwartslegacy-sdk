#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightPropagationVolumeSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLightPropagationVolumeSettings& operator=(const FLightPropagationVolumeSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LPVIntensity : 1{}; // 0x0 (0x1)
        uint8 bOverride_LPVDirectionalOcclusionIntensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_LPVDirectionalOcclusionRadius : 1{}; // 0x0 (0x4)
        uint8 bOverride_LPVDiffuseOcclusionExponent : 1{}; // 0x0 (0x8)
        uint8 bOverride_LPVSpecularOcclusionExponent : 1{}; // 0x0 (0x10)
        uint8 bOverride_LPVDiffuseOcclusionIntensity : 1{}; // 0x0 (0x20)
        uint8 bOverride_LPVSpecularOcclusionIntensity : 1{}; // 0x0 (0x40)
        uint8 bOverride_LPVSize : 1{}; // 0x0 (0x80)
        uint8 bOverride_LPVSecondaryOcclusionIntensity : 1{}; // 0x1 (0x1)
        uint8 bOverride_LPVSecondaryBounceIntensity : 1{}; // 0x1 (0x2)
        uint8 bOverride_LPVGeometryVolumeBias : 1{}; // 0x1 (0x4)
        uint8 bOverride_LPVVplInjectionBias : 1{}; // 0x1 (0x8)
        uint8 bOverride_LPVEmissiveInjectionIntensity : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        uint8 padding_4[0x2]{}; // 0x2
        float LPVIntensity{}; // 0x4
        float LPVVplInjectionBias{}; // 0x8
        float LPVSize{}; // 0xC
        float LPVSecondaryOcclusionIntensity{}; // 0x10
        float LPVSecondaryBounceIntensity{}; // 0x14
        float LPVGeometryVolumeBias{}; // 0x18
        float LPVEmissiveInjectionIntensity{}; // 0x1C
        float LPVDirectionalOcclusionIntensity{}; // 0x20
        float LPVDirectionalOcclusionRadius{}; // 0x24
        float LPVDiffuseOcclusionExponent{}; // 0x28
        float LPVSpecularOcclusionExponent{}; // 0x2C
        float LPVDiffuseOcclusionIntensity{}; // 0x30
        float LPVSpecularOcclusionIntensity{}; // 0x34
        float LPVFadeRange{}; // 0x38
        float LPVDirectionalOcclusionFadeRange{}; // 0x3C

        // Functions.
    };


}
