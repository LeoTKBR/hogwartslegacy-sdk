#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTrack.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAnimationComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x70
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_Animation : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x70
        FAnimationTrack AnimationTrack{}; // 0xB0
        TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent{}; // 0x280
        float MaxWeight{}; // 0x288
        float BlendInTime{}; // 0x28C
        float BlendOutTime{}; // 0x290
        float CurrentBlendWeight{}; // 0x294
        bool CurrentlyInBlendInTime{}; // 0x298
        bool CurrentlyInBlendOutTime{}; // 0x299
        bool ShouldBeRegistered{}; // 0x29A
        uint8 padding_2[0x5]{}; // 0x29B
        UAnimationComponent* AnimationComponent{}; // 0x2A0
        uint8 padding_3[0x8]{}; // 0x2A8

        // Functions.
    };


}
