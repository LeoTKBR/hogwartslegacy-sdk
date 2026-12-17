#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    class UPoseSampler_BlinkEyes;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_BlinkEyes : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        bool bDoubleBlink{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float BlinkSpeed{}; // 0x44
        uint8 padding_3[0x10]{}; // 0x48
        UPoseSampler_BlinkEyes* PoseSampler{}; // 0x58
        uint8 padding_4[0x10]{}; // 0x60

        // Functions.
    };


}
