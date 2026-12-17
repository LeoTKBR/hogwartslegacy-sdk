#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CloudLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsLightingParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCloudLightingParamsFull : public WSDK::UCloudLightingParams
    {
    public:
        // Properties.
        FVolumetricCloudsLightingParameters Parameters{}; // 0x28
        bool bSetSceneLighting{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
