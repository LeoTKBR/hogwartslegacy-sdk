#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlendableGlobalLightingVolumeFogDefaultsBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x560 (unaligned: 0x560, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendableGlobalLightingVolumeFogRelativeDefaults : public WSDK::UBlendableGlobalLightingVolumeFogDefaultsBase
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersRelative Basic{}; // 0x80
        FExpHeightFogSecondParametersRelative Second{}; // 0x1D4
        FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering{}; // 0x234
        FExpHeightFogVolumetricParametersRelative Volumetric{}; // 0x2E8
        FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise{}; // 0x4A0

        // Functions.
    };


}
