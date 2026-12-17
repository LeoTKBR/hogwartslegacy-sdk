#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTrack.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAble_AnimInstance;
    class UAnimSequence;
    class UAnimationComponent;
    class UCustomizableCharacterComponent;
    class USkeletalMeshComponent;
    class USplineComponent;

    // Super Size: 0x70
    // Size: 0x780 (unaligned: 0x780, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_StitchingEnter : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x70
        FAnimationTrack AnimationTrack{}; // 0x90
        TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent{}; // 0x260
        USplineComponent* Path{}; // 0x268
        uint8 padding_2[0x488]{}; // 0x270
        UAnimationComponent* AnimationComponent{}; // 0x6F8
        TArray<UAnimSequence*> AnimSequences{}; // 0x700
        AActor* Actor{}; // 0x710
        UAnimSequence* EntryAnimSequence{}; // 0x718
        UAnimSequence* CurrAnimSequence{}; // 0x720
        UAnimSequence* PrevAnimSequence{}; // 0x728
        UAble_AnimInstance* AnimInstance{}; // 0x730
        UCustomizableCharacterComponent* CCC{}; // 0x738
        bool ShouldBeRegistered{}; // 0x740
        uint8 padding_3[0x3F]{}; // 0x741

        // Functions.
    };


}
