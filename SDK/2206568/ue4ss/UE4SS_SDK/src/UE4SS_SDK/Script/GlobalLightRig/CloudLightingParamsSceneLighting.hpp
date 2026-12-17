#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSceneLightRotatorParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsSceneLighting : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsSceneLightRotatorParameters SceneLight{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
