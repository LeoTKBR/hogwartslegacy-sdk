#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogInscatteringTextureParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D8;
        }

        FExpHeightFogParameters& operator=(const FExpHeightFogParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExpHeightFogBasicParameters Basic{}; // 0x0
        FExpHeightFogSecondParameters Second{}; // 0x3C
        FExpHeightFogDirectionalInscatteringParameters DirectionalInscattering{}; // 0x48
        FExpHeightFogVolumetricParameters Volumetric{}; // 0x6C
        FExpHeightFogVolumetricLightingParameters VolumetricLighting{}; // 0xC0
        uint8 padding_1[0x4]{}; // 0xF4
        FExpHeightFogVolumetricNoiseParameters VolumetricNoise{}; // 0xF8
        FExpHeightFogVolumetricAdvancedParameters VolumetricAdvanced{}; // 0x140
        FExpHeightFogInscatteringTextureParameters InscatteringTexture{}; // 0x1A8

        // Functions.
    };


}
