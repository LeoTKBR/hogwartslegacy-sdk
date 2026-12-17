#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    class UCloudLightingParams;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableVolumetricClouds : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        UCloudLightingParams* VolumetricCloudsParameters{}; // 0x28
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
