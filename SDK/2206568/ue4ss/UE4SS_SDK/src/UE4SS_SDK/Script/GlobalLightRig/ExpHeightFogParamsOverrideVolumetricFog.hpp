#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsOverrideVolumetricFog : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricParametersOverride VolumetricFog{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
