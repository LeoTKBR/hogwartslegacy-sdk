#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USoundBase;

    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_PlaySound : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        USoundBase* Sound{}; // 0x38
        float VolumeMultiplier{}; // 0x40
        float PitchMultiplier{}; // 0x44
        uint8 bFollow : 1{}; // 0x48 (0x1)
        uint8 padding_1 : 1{}; // 0x48 (0x2)
        uint8 padding_2 : 1{}; // 0x48 (0x4)
        uint8 padding_3 : 1{}; // 0x48 (0x8)
        uint8 padding_4 : 1{}; // 0x48 (0x10)
        uint8 padding_5 : 1{}; // 0x48 (0x20)
        uint8 padding_6 : 1{}; // 0x48 (0x40)
        uint8 padding_7 : 1{}; // 0x48 (0x80)
        uint8 padding_8[0x3]{}; // 0x49
        FName AttachName{}; // 0x4C
        uint8 padding_9[0x4]{}; // 0x54

        // Functions.
    };


}
