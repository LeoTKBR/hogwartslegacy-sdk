#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeVolumetricNoise : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise{}; // 0x30

        // Functions.
    };


}
