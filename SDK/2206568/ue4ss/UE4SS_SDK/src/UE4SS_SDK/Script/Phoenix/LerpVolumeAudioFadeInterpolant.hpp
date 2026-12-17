#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeAudioFadeInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FName RTPC{}; // 0x28
        float UpdateThreshold{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
