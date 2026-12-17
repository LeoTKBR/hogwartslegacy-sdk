#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSceneLightRotatorParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsOverrideSceneLighting : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsSceneLightRotatorParametersOverride SceneLight{}; // 0x28

        // Functions.
    };


}
