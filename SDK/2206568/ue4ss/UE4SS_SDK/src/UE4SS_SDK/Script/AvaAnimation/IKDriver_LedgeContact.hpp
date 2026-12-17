#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_LedgeContactFootControl.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_LedgeContactHandControl.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_LedgeContactHipsControl.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x28
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UIKDriver_LedgeContact : public WSDK::UIKDriver
    {
    public:
        // Properties.
        UAnimSequence* LedgePoseAnimSequence{}; // 0x28
        float LedgePoseTime{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34
        FIKDriver_LedgeContactHandControl LeftHand{}; // 0x40
        FIKDriver_LedgeContactHandControl RightHand{}; // 0x110
        FIKDriver_LedgeContactFootControl LeftFoot{}; // 0x1E0
        FIKDriver_LedgeContactFootControl RightFoot{}; // 0x310
        FIKDriver_LedgeContactHipsControl Hips{}; // 0x440
        TEnumAsByte<ECollisionChannel> TraceChannel{}; // 0x4F0
        uint8 padding_2[0x9F]{}; // 0x4F1

        // Functions.
    };


}
