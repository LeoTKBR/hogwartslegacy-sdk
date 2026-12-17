#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_ClothingTeleportMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationClipRange.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationPlacementOptions.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationPlaybackSpeed.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInputSymbol.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigScratchAnimation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class UAnimationProvider;
    class UBlendSpaceInputProvider;
    class UBoolProvider;
    class UFloatProvider;
    class UTimeRigElement;

    // Super Size: 0xA0
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Animation : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        UAnimationProvider* Animation{}; // 0xA8
        FName SpecificComponentNameFilter{}; // 0xB0
        UBlendSpaceInputProvider* BlendSpaceInput{}; // 0xB8
        FAnimationRequestLayerReference Layer{}; // 0xC0
        UAnimMaskAsset* Mask{}; // 0xC8
        bool RegisterWithConversation{}; // 0xD0
        uint8 padding_2[0x7]{}; // 0xD1
        FSceneRigAnimationPlacementOptions PlacementOptions{}; // 0xD8
        FSceneRigAnimationClipRange ClipSubRange{}; // 0x108
        FSceneRigAnimationPlaybackSpeed PlaybackSpeed{}; // 0x130
        UBoolProvider* ReselectOnLoopBoundaries{}; // 0x140
        UFloatProvider* MaxWeight{}; // 0x148
        UFloatProvider* BlendInTime{}; // 0x150
        UFloatProvider* BlendOutTime{}; // 0x158
        UFloatProvider* HoldTime{}; // 0x160
        UFloatProvider* InertialBlendInTime{}; // 0x168
        UFloatProvider* InertialBlendOutTime{}; // 0x170
        bool bBlendOutOnDialogueSkip{}; // 0x178
        bool bConversationTransitionAnimation{}; // 0x179
        bool bEnableInertializationIfBlendOutSkipped{}; // 0x17A
        bool bSuppressCameraCut{}; // 0x17B
        ESceneAction_ClothingTeleportMode ClothTeleportMode{}; // 0x17C
        uint8 padding_3[0x3]{}; // 0x17D
        UBoolProvider* KeepStateOnCompletion{}; // 0x180
        UBoolProvider* SetupAnimationOnEnter{}; // 0x188
        bool ScaleRootMotion{}; // 0x190
        uint8 padding_4[0x7]{}; // 0x191
        UFloatProvider* FemaleShoulderFixupAlpha{}; // 0x198
        TArray<UTimeRigElement*> ChildElements{}; // 0x1A0
        FTimeRigInputSymbol BlendOutFinish{}; // 0x1B0
        FTimeRigOutputSymbol BlendIn{}; // 0x1C8
        FTimeRigOutputSymbol BlendOut{}; // 0x1E0
        FTimeRigOutputSymbol NaturalFinish{}; // 0x1F8
        TArray<FTimeRigScratchAnimation> ScratchAnimations{}; // 0x210

        // Functions.
    };


}
