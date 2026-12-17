#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirectionSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECharacterOptionsCollisionResponse.hpp>
#include <UE4SS_SDK/Script/Phoenix/EControlBehaviors.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOverrideNPCStateOnFinish.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESynchronizeMethod.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedMovementModePriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UIntProvider;
    class USceneRigCharacterOptionsAsset;

    // Super Size: 0xA0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CharacterOptions : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        USceneRigCharacterOptionsAsset* OPTIONS{}; // 0xA8
        bool bDisableURO{}; // 0xB0
        EControlBehaviors ControlBehaviors{}; // 0xB1
        bool bCancelAbilities{}; // 0xB2
        bool bDisableProceduralEyes{}; // 0xB3
        int32 LODOverride{}; // 0xB4
        bool AlwaysTickPoseAndRefreshBones{}; // 0xB8
        uint8 padding_2[0x3]{}; // 0xB9
        float BoundsScale{}; // 0xBC
        bool bEnableReactions{}; // 0xC0
        bool bForceDismount{}; // 0xC1
        EManagedMovementModePriority MovementModePriority{}; // 0xC2
        bool bUseCustomMovementMode{}; // 0xC3
        bool bSkipOverlaps{}; // 0xC4
        bool bSanityCheckTransforms{}; // 0xC5
        ECharacterOptionsCollisionResponse CollisionResponse{}; // 0xC6
        EStandardManagedPriority SocializationPriority{}; // 0xC7
        bool bDisableSocialization{}; // 0xC8
        EStandardManagedPriority IKPriority{}; // 0xC9
        bool bEnableIK{}; // 0xCA
        bool bEnableFloorContact{}; // 0xCB
        uint8 padding_3[0x4]{}; // 0xCC
        UBoolProvider* EnableFloorContactProvider{}; // 0xD0
        bool bEnableLookat{}; // 0xD8
        bool bEnablePoseFixup{}; // 0xD9
        uint8 padding_4[0x2]{}; // 0xDA
        float IKBlendDurationOnEnter{}; // 0xDC
        float IKBlendDurationOnExit{}; // 0xE0
        EAnimationDirectionSource LowestAllowedLookAtPriority{}; // 0xE4
        bool bDisablePostProcessBlueprint{}; // 0xE5
        EStandardManagedPriority ScalePriority{}; // 0xE6
        bool ScaleRootMotion{}; // 0xE7
        bool UnityScale{}; // 0xE8
        bool OverrideRootMotionTranslationScale{}; // 0xE9
        uint8 padding_5[0x2]{}; // 0xEA
        float RootMotionTranslationScale{}; // 0xEC
        TSet<FString> TickingBlackList{}; // 0xF0
        bool DisableAudioOcclusion{}; // 0x140
        bool bRemoveSpellEffects{}; // 0x141
        bool bOverrideDisableSpells{}; // 0x142
        bool bDisableSpells{}; // 0x143
        bool bRemoveGuideSpline{}; // 0x144
        EStandardManagedPriority DisableSpellsPriority{}; // 0x145
        bool bSetRightArmState{}; // 0x146
        TEnumAsByte<ERightArmState::Type> RightArmState{}; // 0x147
        bool bSetLeftArmState{}; // 0x148
        TEnumAsByte<ELeftArmState::Type> LeftArmState{}; // 0x149
        EOverrideNPCStateOnFinish OverrideNPCStateOnFinish{}; // 0x14A
        bool bOverrideIsTargetableByAi{}; // 0x14B
        bool bIsTargetableByAi{}; // 0x14C
        EStandardManagedPriority TargetableByAiPriority{}; // 0x14D
        bool bOverrideIsAiSuspended{}; // 0x14E
        bool bSuspendAi{}; // 0x14F
        UIntProvider* SynchronizationMethodProvider{}; // 0x150
        bool ReleaseFleshLockOnFinish{}; // 0x158
        ESynchronizeMethod SynchronizationMethod{}; // 0x159
        bool bSynchronizeLocation{}; // 0x15A
        uint8 padding_6[0x5]{}; // 0x15B

        // Functions.
    };


}
