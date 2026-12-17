#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_ManageBones : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        bool RightArm{}; // 0x30
        bool LeftArm{}; // 0x31
        bool BothArms{}; // 0x32
        uint8 padding_1[0x25]{}; // 0x33

        // Functions.
    };


}
