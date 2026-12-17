#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x510 (unaligned: 0x510, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeFog : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersRelative Basic{}; // 0x30
        FExpHeightFogSecondParametersRelative Second{}; // 0x184
        FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering{}; // 0x1E4
        FExpHeightFogVolumetricParametersRelative VolumetricFog{}; // 0x298
        FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise{}; // 0x450

        // Functions.
    };


}
