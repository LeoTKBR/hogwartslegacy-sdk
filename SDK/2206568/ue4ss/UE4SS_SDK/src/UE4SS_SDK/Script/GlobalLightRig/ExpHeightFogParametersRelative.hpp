#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x7E4 (unaligned: 0x7E4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x7E4;
        }

        FExpHeightFogParametersRelative& operator=(const FExpHeightFogParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExpHeightFogBasicParametersRelative Basic{}; // 0x0
        FExpHeightFogSecondParametersRelative Second{}; // 0x154
        FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering{}; // 0x1B4
        FExpHeightFogVolumetricParametersRelative Volumetric{}; // 0x268
        FExpHeightFogVolumetricLightingParametersRelative VolumetricLighting{}; // 0x420
        FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise{}; // 0x5C0
        FExpHeightFogVolumetricAdvancedParametersRelative VolumetricAdvanced{}; // 0x680

        // Functions.
    };


}
