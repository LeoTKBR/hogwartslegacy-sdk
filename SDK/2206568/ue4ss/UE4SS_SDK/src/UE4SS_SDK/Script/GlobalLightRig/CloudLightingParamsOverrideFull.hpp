#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsLightingParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsOverrideFull : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsLightingParametersOverride Parameters{}; // 0x28
        uint8 padding_1[0x4]{}; // 0xBC

        // Functions.
    };


}
