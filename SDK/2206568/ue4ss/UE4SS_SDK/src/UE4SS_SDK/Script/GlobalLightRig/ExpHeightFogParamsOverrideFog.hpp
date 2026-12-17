#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsOverrideFog : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersOverride Basic{}; // 0x30
        FExpHeightFogSecondParametersOverride Second{}; // 0x6C
        FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering{}; // 0x7C
        FExpHeightFogVolumetricParametersOverride VolumetricFog{}; // 0xA4
        FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise{}; // 0xF8

        // Functions.
    };


}
