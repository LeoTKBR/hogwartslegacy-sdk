#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblReactionComponent;
    class UAblReactionData;
    class UCapsuleComponent;
    class UCognitionStimuliSourceComponent;
    class UCustomizableCharacterComponent;
    class UInteractionArchitectAsset;
    class UNPC_ReactionComponent;
    class UObject;
    class USocialAgentPathFollowerComponent;

    // Super Size: 0x1750
    // Size: 0x1920 (unaligned: 0x1920, alignment: 0x10)
    class RC_UE4SS_SDK_API ANonCombat_Character : public WSDK::ABase_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1750
        FGameplayTag GroupTag{}; // 0x1758
        USocialAgentPathFollowerComponent* SocialAgentComponent{}; // 0x1760
        UCustomizableCharacterComponent* CCComponent{}; // 0x1768
        UCognitionStimuliSourceComponent* CogSourceComp{}; // 0x1770
        UNPC_ReactionComponent* NPCReactionComponent{}; // 0x1778
        bool bAllowDBInstanceRedirect{}; // 0x1780
        bool bCreateScheduledEntity{}; // 0x1781
        bool bIsAScheduledEntity{}; // 0x1782
        uint8 padding_2[0x5]{}; // 0x1783
        FString DefaultWorldID{}; // 0x1788
        FMulticastScriptDelegate CustomAbilityFinishedDelegate{}; // 0x1798
        uint8 padding_3[0x138]{}; // 0x17A8
        UInteractionArchitectAsset* DefaultMunition{}; // 0x18E0
        FVariantMapHandle NPCVariantMapHandle{}; // 0x18E8
        uint8 padding_4[0x4]{}; // 0x18EC
        TSubclassOf<UAblAbility> IdleAbility{}; // 0x18F0
        TSubclassOf<UAblAbility> MoveStartAbility{}; // 0x18F8
        TSubclassOf<UAblAbility> MoveAbility{}; // 0x1900
        TSubclassOf<UAblAbility> PivotAbility{}; // 0x1908
        TSubclassOf<UAblAbility> StairAbility{}; // 0x1910
        TSubclassOf<UAblAbility> MoveStopAbility{}; // 0x1918

        // Functions.
        void UnregisterForInteractionSense(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:UnregisterForInteractionSense", 8)
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Suspend(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:Suspend", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopCustomAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:StopCustomAbility", 0)
            UE_CALL_FUNCTION()
        }
        void StopAndIdle(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:StopAndIdle", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartChildSpawnFX(FTransform inSpawnLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:StartChildSpawnFX", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, inSpawnLoc.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void Resume(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:Resume", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Release(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:Release", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterForInteractionSense(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:RegisterForInteractionSense", 8)
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayCustomAbility(TSubclassOf<UAblAbility> InAbility, bool bPreventReactions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:PlayCustomAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(InAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPreventReactions, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:OnStationOnFinishedExit", 0)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedEnter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:OnStationOnFinishedEnter", 0)
            UE_CALL_FUNCTION()
        }
        void OnReactionQueued(UAblReactionData* InReactionData, UAblReactionComponent* InReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:OnReactionQueued", 16)
            UE_COPY_PROPERTY_CUSTOM(InReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnReactionEnd(UAblReactionData* InReactionData, UAblReactionComponent* InReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:OnReactionEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(InReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnChildSpawnFX(FTransform inSpawnLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:OnChildSpawnFX", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, inSpawnLoc.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        bool IsSuspended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:IsSuspended", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsScheduledEntity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:IsScheduledEntity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:IsReleased", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFrozen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:IsFrozen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAlive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:IsAlive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleRagdollImpact(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:HandleRagdollImpact", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        UCapsuleComponent* GetNpcCapsuleComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:GetNpcCapsuleComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCapsuleComponent*, 0x0)
        }
        FVector GetImpactLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:GetImpactLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetImpactDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:GetImpactDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void Freeze(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:Freeze", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceScheduledEntityState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:ForceScheduledEntityState", 0)
            UE_CALL_FUNCTION()
        }
        void ForceProtego(bool inProtegoOnOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:ForceProtego", 1)
            UE_COPY_PROPERTY_CUSTOM(inProtegoOnOff, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableCallout(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:EnableCallout", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableCallout(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:DisableCallout", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplySpawnFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:ApplySpawnFX", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyReplicaFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NonCombat_Character:ApplyReplicaFX", 0)
            UE_CALL_FUNCTION()
        }
    };


}
