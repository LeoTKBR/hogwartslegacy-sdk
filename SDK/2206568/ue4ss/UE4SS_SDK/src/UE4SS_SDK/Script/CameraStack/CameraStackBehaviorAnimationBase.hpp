#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackAnimData.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackAnimationFrame.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackAnimationLoopMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x610 (unaligned: 0x610, alignment: 0x10)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAnimationBase : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        ECameraStackAnimationLoopMode LoopMode{}; // 0x1B8
        ECameraStackAnimationFrame AnimationFrame{}; // 0x1B9
        uint8 padding_1[0x6]{}; // 0x1BA
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1C0
        float PlayRate{}; // 0x1C8
        FVector AdditiveTranslationFactor{}; // 0x1CC
        FRotator AdditiveRotationFactor{}; // 0x1D8
        FCameraOptionName AdditiveFactorOptionName{}; // 0x1E4
        FCameraOptionName PlayRateFactorOptionName{}; // 0x1EC
        uint8 padding_2[0xC]{}; // 0x1F4
        FCameraStackAnimData AnimData{}; // 0x200
        UAnimSequenceBase* AnimSequence{}; // 0x350
        uint8 padding_3[0x2B8]{}; // 0x358

        // Functions.
    };


}
