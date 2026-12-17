#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirectionSource.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECharacterOptionsCollisionResponse.hpp>
#include <UE4SS_SDK/Script/Phoenix/EControlBehaviors.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedMovementModePriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UIntProvider;

    // Super Size: 0x30
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCharacterOptionsAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        bool bDisableURO{}; // 0x38
        EControlBehaviors ControlBehaviors{}; // 0x39
        bool bCancelAbilities{}; // 0x3A
        bool bDisableProceduralEyes{}; // 0x3B
        int32 LODOverride{}; // 0x3C
        bool AlwaysTickPoseAndRefreshBones{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float BoundsScale{}; // 0x44
        bool bEnableReactions{}; // 0x48
        bool bForceDismount{}; // 0x49
        EManagedMovementModePriority MovementModePriority{}; // 0x4A
        bool bUseCustomMovementMode{}; // 0x4B
        bool bSkipOverlaps{}; // 0x4C
        bool bSanityCheckTransforms{}; // 0x4D
        ECharacterOptionsCollisionResponse CollisionResponse{}; // 0x4E
        EStandardManagedPriority SocializationPriority{}; // 0x4F
        bool bDisableSocialization{}; // 0x50
        EStandardManagedPriority IKPriority{}; // 0x51
        bool bEnableIK{}; // 0x52
        bool bEnableFloorContact{}; // 0x53
        uint8 padding_3[0x4]{}; // 0x54
        UBoolProvider* EnableFloorContactProvider{}; // 0x58
        bool bEnableLookat{}; // 0x60
        bool bEnablePoseFixup{}; // 0x61
        uint8 padding_4[0x2]{}; // 0x62
        float IKBlendDurationOnEnter{}; // 0x64
        float IKBlendDurationOnExit{}; // 0x68
        EAnimationDirectionSource LowestAllowedLookAtPriority{}; // 0x6C
        bool bDisablePostProcessBlueprint{}; // 0x6D
        EStandardManagedPriority ScalePriority{}; // 0x6E
        bool ScaleRootMotion{}; // 0x6F
        bool UnityScale{}; // 0x70
        bool OverrideRootMotionTranslationScale{}; // 0x71
        uint8 padding_5[0x2]{}; // 0x72
        float RootMotionTranslationScale{}; // 0x74
        TSet<FString> TickingBlackList{}; // 0x78
        bool DisableAudioOcclusion{}; // 0xC8
        bool bRemoveSpellEffects{}; // 0xC9
        bool bOverrideDisableSpells{}; // 0xCA
        bool bDisableSpells{}; // 0xCB
        bool bRemoveGuideSpline{}; // 0xCC
        EStandardManagedPriority DisableSpellsPriority{}; // 0xCD
        bool bSetRightArmState{}; // 0xCE
        TEnumAsByte<ERightArmState::Type> RightArmState{}; // 0xCF
        bool bSetLeftArmState{}; // 0xD0
        TEnumAsByte<ELeftArmState::Type> LeftArmState{}; // 0xD1
        bool bOverrideIsTargetableByAi{}; // 0xD2
        bool bIsTargetableByAi{}; // 0xD3
        EStandardManagedPriority TargetableByAiPriority{}; // 0xD4
        bool bOverrideIsAiSuspended{}; // 0xD5
        bool bSuspendAi{}; // 0xD6
        uint8 padding_6[0x1]{}; // 0xD7
        UIntProvider* SynchronizationMethodProvider{}; // 0xD8
        bool ReleaseFleshLockOnFinish{}; // 0xE0
        uint8 padding_7[0x7]{}; // 0xE1

        // Functions.
    };


}
