#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogInscatteringTextureParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F8;
        }

        FExpHeightFogParametersOverride& operator=(const FExpHeightFogParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExpHeightFogBasicParametersOverride Basic{}; // 0x0
        FExpHeightFogSecondParametersOverride Second{}; // 0x3C
        FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering{}; // 0x4C
        FExpHeightFogVolumetricParametersOverride Volumetric{}; // 0x74
        FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting{}; // 0xC8
        FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise{}; // 0x100
        FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced{}; // 0x148
        FExpHeightFogInscatteringTextureParametersOverride InscatteringTexture{}; // 0x1C0

        // Functions.
    };


}
