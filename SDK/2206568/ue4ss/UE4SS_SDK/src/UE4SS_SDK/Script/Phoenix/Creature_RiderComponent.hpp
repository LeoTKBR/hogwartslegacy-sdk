#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKPoseFixupDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountMovementState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACreatureMountHandler;
    class ACreature_Character;
    class UAblAbility;
    class UAblReactionAbility;
    class UAblReactionComponent;
    class UAblReactionData;
    class UAnimationArchitectAsset;
    class UCreature_MountComponent;

    // Super Size: 0xD0
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCreature_RiderComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> HeadTurnAbility{}; // 0xD0
        FName HeadTurnAbilityChannelName{}; // 0xD8
        TSubclassOf<UAblAbility> FlyAdditiveAbility{}; // 0xE0
        FName FlyAdditiveAbilityChannelName{}; // 0xE8
        TSet<FName> AbilityChannelsToNotClear{}; // 0xF0
        FGameplayTagContainer RiderAnimationSetTagContainer{}; // 0x140
        UAnimationArchitectAsset* RiderAnimationSetArchitectAsset{}; // 0x160
        FGameplayTagContainer MountTypeAnimationArchitectTags{}; // 0x168
        TMap<FName, TSubclassOf<UAblAbility>> HardPlayAbilityMap{}; // 0x188
        TArray<TSubclassOf<UAblReactionAbility>> CreatureReactionAbilitesForRiderKnockdown{}; // 0x1D8
        FGameplayTagContainer RiderKnockdownMunitionTags{}; // 0x1E8
        TSubclassOf<UAblAbility> InitialGroundAbility{}; // 0x208
        TSubclassOf<UAblAbility> InitialFlyingAbility{}; // 0x210
        bool bUseHandIK{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219
        FIKPoseFixupDefinition IKPoseFixupDefinitionLeftHand{}; // 0x220
        FIKPoseFixupDefinition IKPoseFixupDefinitionRightHand{}; // 0x2E0
        bool bEnableAnimationModifier{}; // 0x3A0
        uint8 padding_2[0x3]{}; // 0x3A1
        FName HipsBoneName{}; // 0x3A4
        FName LeftThighBoneName{}; // 0x3AC
        FName RightThighBoneName{}; // 0x3B4
        uint8 padding_3[0x4]{}; // 0x3BC
        FRuntimeFloatCurve PitchToPitchCorrectionCurve{}; // 0x3C0
        float PitchCorrectionSpringFrequency{}; // 0x448
        uint8 padding_4[0x54]{}; // 0x44C

        // Functions.
        void OnMountMovementStateChanged(UCreature_MountComponent* MountComponent, EMountMovementState PrevMovementState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:OnMountMovementStateChanged", 9)
            UE_COPY_PROPERTY_CUSTOM(MountComponent, UCreature_MountComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementState, EMountMovementState, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCreatureReactionQueued(UAblReactionData* ReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:OnCreatureReactionQueued", 16)
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void InterruptDismount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:InterruptDismount", 0)
            UE_CALL_FUNCTION()
        }
        ACreatureMountHandler* GetMountHandler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:GetMountHandler", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACreatureMountHandler*, 0x0)
        }
        ACreature_Character* GetCreatureCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:GetCreatureCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACreature_Character*, 0x0)
        }
        void EnableHandIK()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:EnableHandIK", 0)
            UE_CALL_FUNCTION()
        }
        void DisableHandIK()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:DisableHandIK", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateRiderComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:DeactivateRiderComponent", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateRiderComponent(ACreatureMountHandler* InMountHandler, bool bEnableHandIK)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_RiderComponent:ActivateRiderComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(InMountHandler, ACreatureMountHandler*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableHandIK, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
