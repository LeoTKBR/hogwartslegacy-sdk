#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsOverrideBasic : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsBasicParametersOverride Basic{}; // 0x28
        FVolumetricCloudsSkyLightParametersOverride SkyLight{}; // 0x3C
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
