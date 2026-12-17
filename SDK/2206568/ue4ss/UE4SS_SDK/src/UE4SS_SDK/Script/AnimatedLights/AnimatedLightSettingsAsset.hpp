#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightSettings.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimatedLightSettingsAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FAnimatedLightSettings Settings{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
