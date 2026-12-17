#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlendableGlobalLightingVolumeFogDefaultsBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendableGlobalLightingVolumeFogDefaults : public WSDK::UBlendableGlobalLightingVolumeFogDefaultsBase
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersOverride Basic{}; // 0x80
        FExpHeightFogSecondParametersOverride Second{}; // 0xBC
        FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering{}; // 0xCC
        FExpHeightFogVolumetricParametersOverride Volumetric{}; // 0xF4
        FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting{}; // 0x148
        FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise{}; // 0x180

        // Functions.
    };


}
