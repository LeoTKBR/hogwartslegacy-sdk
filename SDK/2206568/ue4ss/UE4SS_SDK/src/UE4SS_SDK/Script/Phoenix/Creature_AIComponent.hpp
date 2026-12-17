#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/InteractionArchitectAsset.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLookAtBehavior.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureFleeFlyingOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureIdleOverrideState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreaturePathEndMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStoppingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Component.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACreaturePerceptionVolume;
    class ACreatureTetherVolume;
    class ACreature_Character;
    class ACreature_Controller;
    class APathNode;
    class UAIPerceptionComponent;
    class UAblAbility;
    class UBlackboardComponent;
    class UCreatureSpawnSlotComponent;
    class UCreature_NurtureComponent;
    class UInteractionArchitectAsset;
    class UObject;

    // Super Size: 0x1F10
    // Size: 0x2300 (unaligned: 0x2300, alignment: 0x10)
    class RC_UE4SS_SDK_API UCreature_AIComponent : public WSDK::UNPC_Component
    {
    public:
        // Properties.
        UInteractionArchitectAsset* IdleInteractionAsset{}; // 0x1F10
        float TetherRadius{}; // 0x1F18
        float FleeRange{}; // 0x1F1C
        float FleeRunDistance{}; // 0x1F20
        float FleeJogDistance{}; // 0x1F24
        float FleeWalkDistance{}; // 0x1F28
        float FleePathingDistance{}; // 0x1F2C
        float FleeScatterRadius{}; // 0x1F30
        float FleeHerdRadius{}; // 0x1F34
        AActor* FleeDestinationOverride{}; // 0x1F38
        bool bFadeWhenFleeing{}; // 0x1F40
        uint8 padding_1[0x3]{}; // 0x1F41
        float ReactionInstigatorTagTime{}; // 0x1F44
        ECreatureFleeFlyingOption FleeFlyingOption{}; // 0x1F48
        bool bIsFleeConstrainedByTether{}; // 0x1F49
        ECreatureMovementSpeed MaximumFleeMovementSpeed{}; // 0x1F4A
        uint8 padding_2[0x1]{}; // 0x1F4B
        FVector2D ApproachRange{}; // 0x1F4C
        float TurnApproachRadius{}; // 0x1F54
        float TrotApproachRadius{}; // 0x1F58
        float RunApproachRadius{}; // 0x1F5C
        ECreatureStance InteractStance{}; // 0x1F60
        uint8 padding_3[0x7]{}; // 0x1F61
        FGameplayTagContainer FeedAnimLookupTags{}; // 0x1F68
        FGameplayTagContainer PettingAnimLookupTags{}; // 0x1F88
        FName PettingBrushAttachRelativeBoneName{}; // 0x1FA8
        float StartWithRestIdleBehaviorChance{}; // 0x1FB0
        float StartWithRestIdleBehaviorAtNightChance{}; // 0x1FB4
        float StartWithForageIdleBehaviorChance{}; // 0x1FB8
        FVector2D ExploreRange{}; // 0x1FBC
        FVector2D ExploreRangeFromHerdLocation{}; // 0x1FC4
        float MinExploreWaitTime{}; // 0x1FCC
        float MaxExploreWaitTime{}; // 0x1FD0
        int32 ExploreBehaviorLoopsMin{}; // 0x1FD4
        int32 ExploreBehaviorLoopsMax{}; // 0x1FD8
        bool bTurnAnticipation{}; // 0x1FDC
        uint8 padding_4[0x3]{}; // 0x1FDD
        FVector2D ForageRange{}; // 0x1FE0
        int32 ForageBehaviorLoopsMin{}; // 0x1FE8
        int32 ForageBehaviorLoopsMax{}; // 0x1FEC
        FVector2D ForageLookAroundTime{}; // 0x1FF0
        bool bCanForage{}; // 0x1FF8
        uint8 padding_5[0x3]{}; // 0x1FF9
        float GroomOrLookAroundConsiderationMultiplier{}; // 0x1FFC
        float GroomConsiderationMultiplier{}; // 0x2000
        int32 RestBehaviorLoopsMin{}; // 0x2004
        int32 RestBehaviorLoopsMax{}; // 0x2008
        float FlightPreferredThresholdDistance{}; // 0x200C
        bool bShouldFlyOutOfWater{}; // 0x2010
        uint8 padding_6[0x3]{}; // 0x2011
        float CirclingConsiderationMultiplier{}; // 0x2014
        float CirclingWhenWildConsiderationBonus{}; // 0x2018
        float MinCirclingHeightAboveGround{}; // 0x201C
        float MaxCirclingHeightAboveGround{}; // 0x2020
        float MinCirclingRadiusMultiplier{}; // 0x2024
        float MaxCirclingRadiusMultiplier{}; // 0x2028
        float MinCirclingTime{}; // 0x202C
        float MaxCirclingTime{}; // 0x2030
        bool bCanUsePerches{}; // 0x2034
        uint8 padding_7[0x3]{}; // 0x2035
        float PerchingConsiderationMultiplier{}; // 0x2038
        float PerchingWhenWildConsiderationBonus{}; // 0x203C
        float MinPerchingSearchRadius{}; // 0x2040
        float MaxPerchingSearchRadius{}; // 0x2044
        float MinPerchingTime{}; // 0x2048
        float MaxPerchingTime{}; // 0x204C
        bool bIsPerchingConstrainedByTether{}; // 0x2050
        uint8 padding_8[0x3]{}; // 0x2051
        float Laziness{}; // 0x2054
        bool bIsNocturnal{}; // 0x2058
        bool bCanUseHerding{}; // 0x2059
        uint8 padding_9[0x2]{}; // 0x205A
        float InitialHerdDetectionRadius{}; // 0x205C
        bool bCanHerdSleep{}; // 0x2060
        bool bCanHerdFlee{}; // 0x2061
        uint8 padding_10[0x2]{}; // 0x2062
        FVector2D NewHerdLocationRange{}; // 0x2064
        bool bCanGraze{}; // 0x206C
        uint8 padding_11[0x3]{}; // 0x206D
        float GrazingMinRadius{}; // 0x2070
        float GrazingMaxRadius{}; // 0x2074
        float StationaryGrazingDuration{}; // 0x2078
        FVector2D RelaxStandingTime{}; // 0x207C
        FVector2D RelaxSittingTime{}; // 0x2084
        FVector2D RelaxLyingTime{}; // 0x208C
        FVector2D RelaxSleepingTime{}; // 0x2094
        float RelaxStandingConsiderationMultiplier{}; // 0x209C
        float RelaxSittingConsiderationMultiplier{}; // 0x20A0
        float RelaxLyingConsiderationMultiplier{}; // 0x20A4
        float RelaxSleepingConsiderationMultiplier{}; // 0x20A8
        uint8 padding_12[0x4]{}; // 0x20AC
        TArray<ECreatureStance> PregnancyStances{}; // 0x20B0
        float NurtureInteractCloseRange{}; // 0x20C0
        float NurtureInteractRange{}; // 0x20C4
        float NurtureInteractRangeHighHappinessMultiplier{}; // 0x20C8
        FVector2D HappinessThresholds{}; // 0x20CC
        float NurtureInteractGreetTimeInterval{}; // 0x20D4
        bool bStationaryForNurtureInteract{}; // 0x20D8
        uint8 padding_13[0x3]{}; // 0x20D9
        float CombatMaxDistanceFromTether{}; // 0x20DC
        TSoftObjectPtr<UInteractionArchitectAsset> AdditionalReactionAbilies_Aggressive{}; // 0x20E0
        uint8 padding_14[0x8]{}; // 0x2108
        UCreatureSpawnSlotComponent* CurrentCreatureSlot{}; // 0x2110
        uint8 padding_15[0x8]{}; // 0x2118
        FCreatureLookAtBehavior LookAtBehavior{}; // 0x2120
        uint8 padding_16[0x18]{}; // 0x21B0
        UBlackboardComponent* BlackboardComponent{}; // 0x21C8
        uint8 padding_17[0x50]{}; // 0x21D0
        ACreature_Character* CreatureCharacter{}; // 0x2220
        ACreature_Controller* CreatureController{}; // 0x2228
        UCreature_NurtureComponent* NurtureComponent{}; // 0x2230
        TSubclassOf<UAblAbility> CustomAbilityClass{}; // 0x2238
        uint8 padding_18[0xC0]{}; // 0x2240

        // Functions.
        void TryEnterScheduledEntityMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:TryEnterScheduledEntityMode", 0)
            UE_CALL_FUNCTION()
        }
        void TeamChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:TeamChanged", 0)
            UE_CALL_FUNCTION()
        }
        void StartFollowPathBehavior(APathNode* InPathNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:StartFollowPathBehavior", 8)
            UE_COPY_PROPERTY_CUSTOM(InPathNode, APathNode*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToWalkMovementSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetToWalkMovementSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void SetToSprintMovementSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetToSprintMovementSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void SetToMovementSpeedFloat(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetToMovementSpeedFloat", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToMovementSpeed(ECreatureMovementSpeed MovementSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetToMovementSpeed", 1)
            UE_COPY_PROPERTY_CUSTOM(MovementSpeed, ECreatureMovementSpeed, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToJogMovementSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetToJogMovementSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void SetTetherVolume(ACreatureTetherVolume* InTetherVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetTetherVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InTetherVolume, ACreatureTetherVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStoppingMode(ECreatureStoppingMode StoppingMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetStoppingMode", 1)
            UE_COPY_PROPERTY_CUSTOM(StoppingMode, ECreatureStoppingMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPathEndMode(ECreaturePathEndMode PathEndMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetPathEndMode", 1)
            UE_COPY_PROPERTY_CUSTOM(PathEndMode, ECreaturePathEndMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteractionTime(AActor* InTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetInteractionTime", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIdleOverrideState(ECreatureIdleOverrideState InNewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetIdleOverrideState", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewState, ECreatureIdleOverrideState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFocusActorBlackboardState(AActor* FocusActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetFocusActorBlackboardState", 8)
            UE_COPY_PROPERTY_CUSTOM(FocusActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredCreatureStance(ECreatureStance InNewStance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetDesiredCreatureStance", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewStance, ECreatureStance, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAIState(ECreatureAIState InNewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:SetAIState", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewState, ECreatureAIState, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemovePerceptionVolume(ACreaturePerceptionVolume* InPerceptionVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:RemovePerceptionVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InPerceptionVolume, ACreaturePerceptionVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RandomizeApproachRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:RandomizeApproachRadius", 0)
            UE_CALL_FUNCTION()
        }
        void OnPerceptionUpdated(TArray<AActor*>& UpdatedActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:OnPerceptionUpdated", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UpdatedActors, TArray<AActor*>, 0x0)
        }
        void OnObjectStateChange(UObject* InCaller, uint8 InInteractiveAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:OnObjectStateChange", 9)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInteractiveAction, uint8, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMunitionImpactDamage(UObject* InCaller, FMunitionImpactData& InImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:OnMunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InImpactData, FMunitionImpactData, 0x8)
        }
        void OnCreatureDied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:OnCreatureDied", 0)
            UE_CALL_FUNCTION()
        }
        void OnAIStateComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:OnAIStateComplete", 0)
            UE_CALL_FUNCTION()
        }
        ACreatureTetherVolume* GetTetherVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetTetherVolume", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACreatureTetherVolume*, 0x0)
        }
        UAIPerceptionComponent* GetPerceptionComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetPerceptionComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAIPerceptionComponent*, 0x0)
        }
        ECreaturePathEndMode GetPathEndMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetPathEndMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECreaturePathEndMode, 0x0)
        }
        ECreatureIdleOverrideState GetIdleOverrideState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetIdleOverrideState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECreatureIdleOverrideState, 0x0)
        }
        TSubclassOf<UAblAbility> GetCustomAbilityClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetCustomAbilityClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, 0x0)
        }
        float GetCurrentApproachRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetCurrentApproachRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UBlackboardComponent* GetBlackboard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetBlackboard", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardComponent*, 0x0)
        }
        ECreatureMovementSpeed GetBestSpeedToReachLocation(FVector InLocation, float InTimeToReach)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetBestSpeedToReachLocation", 17)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReach, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECreatureMovementSpeed, 0x10)
        }
        ECreatureAIState GetAIState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:GetAIState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECreatureAIState, 0x0)
        }
        void FindPettingBrushInitialAttachment(FGameplayTagContainer& InAnimationVariationTagContainer, FVector& OutRelativeLocation, FRotator& OutRotation, FVector& OutScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:FindPettingBrushInitialAttachment", 68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimationVariationTagContainer, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRelativeLocation, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRotation, FRotator, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutScale, FVector, 0x38)
        }
        FTransform FindPettingBrushAttachmentRelativeTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:FindPettingBrushAttachmentRelativeTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        bool ExecuteAbilityFromAsset(UInteractionArchitectAsset* InArchitectAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:ExecuteAbilityFromAsset", 9)
            UE_COPY_PROPERTY_CUSTOM(InArchitectAsset, UInteractionArchitectAsset*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void EnableCreaturePerception()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:EnableCreaturePerception", 0)
            UE_CALL_FUNCTION()
        }
        void DisableCreaturePerception(bool bForgetPreviousStimuli, bool bLoseAwareness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:DisableCreaturePerception", 2)
            UE_COPY_PROPERTY_CUSTOM(bForgetPreviousStimuli, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLoseAwareness, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void AddPerceptionVolume(ACreaturePerceptionVolume* InPerceptionVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_AIComponent:AddPerceptionVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InPerceptionVolume, ACreaturePerceptionVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
