#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_LadderContactControl.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_LadderContact : public WSDK::UIKDriver
    {
    public:
        // Properties.
        FIKDriver_LadderContactControl LeftHand{}; // 0x28
        FIKDriver_LadderContactControl RightHand{}; // 0x88
        FIKDriver_LadderContactControl LeftFoot{}; // 0xE8
        FIKDriver_LadderContactControl RightFoot{}; // 0x148
        uint8 padding_1[0x28]{}; // 0x1A8

        // Functions.
    };


}
