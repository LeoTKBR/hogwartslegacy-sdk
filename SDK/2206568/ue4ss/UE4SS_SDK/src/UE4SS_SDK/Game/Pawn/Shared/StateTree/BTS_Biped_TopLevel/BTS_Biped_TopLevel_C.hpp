#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ELandingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ESpeedModifierType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/SurfaceTypeChanged.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ForcedConversation.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;
    class ABP_StealthTakedownInteractActor_C;
    class ACharacter;
    class UAISense;
    class UAblAbility;
    class UAblAbilityContext;
    class UObject;
    class UUI_BP_GadgetWheel_C;

    // Super Size: 0xF8
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Biped_TopLevel_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        FTimerHandle SprintTimerHandle{}; // 0x100
        bool TimeDilated{}; // 0x108
        uint8 padding_1[0x7]{}; // 0x109
        UAblAbilityContext* AdditiveAbilityContext{}; // 0x110
        bool AnimDebugOn{}; // 0x118
        uint8 padding_2[0x3]{}; // 0x119
        int32 ReactionIndex{}; // 0x11C
        TSubclassOf<UAblAbility> DebugReactionAbility{}; // 0x120
        int32 SpellSlot{}; // 0x128
        TEnumAsByte<EBTCustomActionType::Type> BTActionType{}; // 0x12C
        uint8 padding_3[0x3]{}; // 0x12D
        FTimerHandle LockOnTimerHandle{}; // 0x130
        FTimerHandle FullBodyWandCastTimerHandle{}; // 0x138
        FTimerHandle SpellButtonTimerHandle{}; // 0x140
        bool UsingInventoryItem{}; // 0x148
        uint8 padding_4[0x7]{}; // 0x149
        AActor* InteractSenseTarget{}; // 0x150
        AActor* InteractActor{}; // 0x158
        FVariantMapHandle FullBodyCastVariantHandle{}; // 0x160
        bool StealthMode{}; // 0x164
        bool FinisherInitiated{}; // 0x165
        uint8 padding_5[0x2]{}; // 0x166
        float DodgeCoolDownTime{}; // 0x168
        uint8 padding_6[0x4]{}; // 0x16C
        FTimerHandle ProximityTimerHandle{}; // 0x170
        bool FaceShiftButtonHeld{}; // 0x178
        bool AltModifierPressed{}; // 0x179
        bool CogTargetDebugDraw{}; // 0x17A
        bool CancelQueuedStupefy{}; // 0x17B
        uint8 padding_7[0x4]{}; // 0x17C
        FString CurrentHealthItem{}; // 0x180
        float TimeDeadBeforeDialog{}; // 0x190
        bool SoftLanding{}; // 0x194
        bool MedLanding{}; // 0x195
        bool FaceTarget{}; // 0x196
        bool IsMoving{}; // 0x197
        bool isSprinting{}; // 0x198
        TEnumAsByte<ELandingType::Type> LandingType{}; // 0x199
        uint8 padding_8[0x6]{}; // 0x19A
        FTimerHandle ActivateActionsOnHUDTimerHandle{}; // 0x1A0
        bool HUDActionsShown{}; // 0x1A8
        bool MoveStickPressed{}; // 0x1A9
        bool ShouldSprintOnStartMoving{}; // 0x1AA
        uint8 padding_9[0x5]{}; // 0x1AB
        FTimerHandle ShouldSprintOnStartMovingTimerHandle{}; // 0x1B0
        float DelayBeforeActionHud{}; // 0x1B8
        int32 LoadOutSlot{}; // 0x1BC
        bool RagdollCriteriaMet{}; // 0x1C0
        uint8 padding_10[0x7]{}; // 0x1C1
        FTimerHandle CastFailedTimerHandle{}; // 0x1C8
        TEnumAsByte<EBTCustomActionType::Type> actionType{}; // 0x1D0
        uint8 padding_11[0x3]{}; // 0x1D1
        float InjuryHeight{}; // 0x1D4
        float DeathHeight{}; // 0x1D8
        float LastTwitchSpellCastAtTime{}; // 0x1DC
        FString TakedownTutorialString{}; // 0x1E0
        int32 SpellTestIndex{}; // 0x1F0
        int32 SpellTestSlot{}; // 0x1F4
        AActor* SpellTestSpawnedActor{}; // 0x1F8
        TArray<FString> ItemNameArray{}; // 0x200
        TArray<FString> SpellNameArray{}; // 0x210
        FTimerHandle ItemMenuTimerHandle{}; // 0x220
        FTimerHandle DodgeTimerHandle{}; // 0x228
        FTimerHandle SprintStopTimerHandle{}; // 0x230
        FTimerHandle WalkStopTimerHandle{}; // 0x238
        UUI_BP_GadgetWheel_C* ItemWheelWidget{}; // 0x240
        float FallHeightAdjust{}; // 0x248
        bool IsWalking{}; // 0x24C
        uint8 padding_12[0x3]{}; // 0x24D
        int32 SpellWheelActiveSpellIndex{}; // 0x250
        uint8 padding_13[0x4]{}; // 0x254
        FTimerHandle WalkStopTimerHandle_Idle{}; // 0x258
        FTimerHandle FieldGuideTimerHandle{}; // 0x260
        FTimerHandle OppugnoTimerHandle{}; // 0x268
        bool ItemMenuButtonHeld{}; // 0x270
        bool OppugnoButtonHeld{}; // 0x271
        bool InteractButtonPressed{}; // 0x272
        bool Stealing{}; // 0x273
        bool InteractStarted{}; // 0x274
        bool InteractDebug{}; // 0x275
        bool StupefyButtonHeld{}; // 0x276
        bool LockOnButtonHeld{}; // 0x277
        bool SprintButtonHeld{}; // 0x278
        uint8 padding_14[0x7]{}; // 0x279
        ABP_StealthTakedownInteractActor_C* StealthInteractActor{}; // 0x280
        bool OppugnoSenseEnabled{}; // 0x288
        bool AimModeActive{}; // 0x289
        bool AimModeWasStartedInCombat{}; // 0x28A
        uint8 padding_15[0x1]{}; // 0x28B
        float LoadoutNextTimeout{}; // 0x28C
        TArray<FName> ItemPickupLocks{}; // 0x290
        float BroomcastTime{}; // 0x2A0
        float BroomcastCooldownDuration{}; // 0x2A4

        // Functions.
        void SelectedLockedDiamond(int32 Current, int32 NEW)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SelectedLockedDiamond", 8)
            UE_COPY_PROPERTY_CUSTOM(Current, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NEW, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void IsItemWheelAvailable(bool& isAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:IsItemWheelAvailable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isAvailable, bool, 0x0)
        }
        void SetNextLightWandCast(bool Casual)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SetNextLightWandCast", 1)
            UE_COPY_PROPERTY_CUSTOM(Casual, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FlushQueuedActions(AActor* Owner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FlushQueuedActions", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndAimMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:EndAimMode", 0)
            UE_CALL_FUNCTION()
        }
        void StartAimMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StartAimMode", 0)
            UE_CALL_FUNCTION()
        }
        void SetOppugnoSenseEnabled(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SetOppugnoSenseEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool InHogwarts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InHogwarts", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StealthInteractTargetSighted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StealthInteractTargetSighted", 0)
            UE_CALL_FUNCTION()
        }
        void InteractDebugString(FString& inString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractDebugString", 16)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSimpleInteractObject(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:IsSimpleInteractObject", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsTwoHandChest(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:IsTwoHandChest", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLootPickup(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:IsLootPickup", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetInteractTargetAllowed(bool Allowed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SetInteractTargetAllowed", 1)
            UE_COPY_PROPERTY_CUSTOM(Allowed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollectItem(FName ItemId, int32 ItemCount, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CollectItem", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ClearTrackedStudentBeacon(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ClearTrackedStudentBeacon", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleAnalyticsAndKnowledge(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:HandleAnalyticsAndKnowledge", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayLootPickup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PlayLootPickup", 0)
            UE_CALL_FUNCTION()
        }
        void Pickup(UObject* PickupObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Pickup", 8)
            UE_COPY_PROPERTY_CUSTOM(PickupObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LootContainer(AActor* LootTargetActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:LootContainer", 8)
            UE_COPY_PROPERTY_CUSTOM(LootTargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Looting(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Looting", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractCanceled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractCanceled", 0)
            UE_CALL_FUNCTION()
        }
        void Interact()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Interact", 0)
            UE_CALL_FUNCTION()
        }
        void InteractInitiated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractInitiated", 0)
            UE_CALL_FUNCTION()
        }
        void CheckInteractTargetAllowed(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CheckInteractTargetAllowed", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInteractTargetLost(AActor* OldTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OnInteractTargetLost", 8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInteractTargetChanged(AActor* NewTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OnInteractTargetChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInteractTargetSighted(AActor* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OnInteractTargetSighted", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateItemWheel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CreateItemWheel", 0)
            UE_CALL_FUNCTION()
        }
        void CleanupItemWheel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CleanupItemWheel", 0)
            UE_CALL_FUNCTION()
        }
        void HandleOwlMailButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Handle Owl Mail Button", 0)
            UE_CALL_FUNCTION()
        }
        void GetSwimAbility(TEnumAsByte<EMovementMode> PrevMovementMode, UClass*& Ability)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GetSwimAbility", 16)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Ability, UClass*, 0x8)
        }
        void AdjustSpellWheelIndex(int32 Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:AdjustSpellWheelIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Direction, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PutOppugnoTargetInBlackboard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PutOppugnoTargetInBlackboard", 0)
            UE_CALL_FUNCTION()
        }
        void StickClick(bool OnlyOn, bool OnlyOff)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Stick Click", 2)
            UE_COPY_PROPERTY_CUSTOM(OnlyOn, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnlyOff, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void UpdateCameraLookAtHeadTrackingTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:UpdateCameraLookAtHeadTrackingTarget", 0)
            UE_CALL_FUNCTION()
        }
        void Dodge(bool FakeDodge)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Dodge", 1)
            UE_COPY_PROPERTY_CUSTOM(FakeDodge, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckForSpellDupes(bool& Allowed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CheckForSpellDupes", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Allowed, bool, 0x0)
        }
        void Teleported(AAmbulatory_Character* InCharacter, FVector InAmountDisplaced, FRotator InAmoundRotated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:Teleported", 32)
            UE_COPY_PROPERTY_CUSTOM(InCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(InAmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAmoundRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAmoundRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAmoundRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void FireSimpleSpell()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FireSimpleSpell", 0)
            UE_CALL_FUNCTION()
        }
        void DoFallDamage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DoFallDamage", 0)
            UE_CALL_FUNCTION()
        }
        void HandleLedgeDetected_NoJump(AActor* OwningActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:HandleLedgeDetected_NoJump", 8)
            UE_COPY_PROPERTY_CUSTOM(OwningActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleLedgeDetected(AActor* OwningActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:HandleLedgeDetected", 8)
            UE_COPY_PROPERTY_CUSTOM(OwningActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetReactorTags(FGameplayTagContainer MunitionTags, FGameplayTagContainer& ReactorTags)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GetReactorTags", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTags.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTags.ParentTags, 0x0, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactorTags, FGameplayTagContainer, 0x20)
        }
        void GotoTargetFactSheet()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GotoTargetFactSheet", 0)
            UE_CALL_FUNCTION()
        }
        void CastFinisher(int32 FinisherIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CastFinisher", 4)
            UE_COPY_PROPERTY_CUSTOM(FinisherIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopSprint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StopSprint", 0)
            UE_CALL_FUNCTION()
        }
        void StartSprint(TEnumAsByte<ESpeedModifierType::Type> SpeedModType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StartSprint", 1)
            UE_COPY_PROPERTY_CUSTOM(SpeedModType, TEnumAsByte<ESpeedModifierType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetButtonQueueTimer(FName KeyName, float& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GetButtonQueueTimer", 12)
            UE_COPY_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x8)
        }
        void SetButtonQueueTimer(FName NewParam, float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SetButtonQueueTimer", 12)
            UE_COPY_PROPERTY_CUSTOM(NewParam, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetButtonKeyValue(FName KeyName, bool Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SetButtonKeyValue", 9)
            UE_COPY_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetButtonKeyValue(FName& KeyName, bool& Pressed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GetButtonKeyValue", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Pressed, bool, 0x8)
        }
        void CompleteTwitchSpell(int32 SpellIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CompleteTwitchSpell", 4)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DeselectTwitchSpell()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DeselectTwitchSpell", 0)
            UE_CALL_FUNCTION()
        }
        void CastTwitchSpell(int32 SpellIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CastTwitchSpell", 4)
            UE_COPY_PROPERTY_CUSTOM(SpellIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HealthChanged(AActor* Actor, float HealthChange, bool IndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:HealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void AdditiveReaction(AActor* ReactingActor, UClass* InAblAbilitClass, AActor* InInstigator, FVector ImpactDirection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:AdditiveReaction", 36)
            UE_COPY_PROPERTY_CUSTOM(ReactingActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAblAbilitClass, UClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x10)
            UE_COPY_VECTOR(ImpactDirection, 0x18)
            UE_CALL_FUNCTION()
        }
        void StoreImpactValuesOnBlackboard(TSubclassOf<UAblAbility> AbilityClass, AActor* ImpactInstigator, FVector TraceDirection, FVector ImpactPoint, FVector ImpactNormal, AActor* HitActor, FName HitBoneName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StoreImpactValuesOnBlackboard", 72)
            UE_COPY_PROPERTY_CUSTOM(AbilityClass, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ImpactInstigator, AActor*, 0x8)
            UE_COPY_VECTOR(TraceDirection, 0x10)
            UE_COPY_VECTOR(ImpactPoint, 0x1C)
            UE_COPY_VECTOR(ImpactNormal, 0x28)
            UE_COPY_PROPERTY_CUSTOM(HitActor, AActor*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(HitBoneName, FName, 0x40)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_LandFromJump_K2Node_BTCustomActionEvent_58(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_LandFromJump_K2Node_BTCustomActionEvent_58", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_LandFromFalling_K2Node_BTCustomActionEvent_57(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_LandFromFalling_K2Node_BTCustomActionEvent_57", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_109(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_109", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_108(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_108", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_107(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_107", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_LockOnMode_K2Node_GameLogicBoolResultEvent_13(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_LockOnMode_K2Node_GameLogicBoolResultEvent_13", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CancelQueuedStupefy_K2Node_BTCustomActionEvent_56(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_CancelQueuedStupefy_K2Node_BTCustomActionEvent_56", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_StartAnimalGuide_K2Node_BTCustomActionEvent_55(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_StartAnimalGuide_K2Node_BTCustomActionEvent_55", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CastFailedInCoolDown_K2Node_BTCustomActionEvent_54(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_CastFailedInCoolDown_K2Node_BTCustomActionEvent_54", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_HealthButton_K2Node_CustomInputActionEvent_106(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_HealthButton_K2Node_CustomInputActionEvent_106", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_105(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_105", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_104(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_104", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_103(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_103", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_102(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_102", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_Quick_K2Node_CustomInputActionEvent_101(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_Quick_K2Node_CustomInputActionEvent_101", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_100(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_100", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_99(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_99", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_98(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_98", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_97(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_97", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_96(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_96", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_95(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_95", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_94(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_94", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_93(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_93", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_92(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_92", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_91(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_91", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_90(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_90", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_89(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_89", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_88(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_88", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_87(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_87", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_86(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_86", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_RevelioButton_K2Node_CustomInputActionEvent_85(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_RevelioButton_K2Node_CustomInputActionEvent_85", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_84(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_84", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_83(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_83", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_82(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_82", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SwapLoadoutButton_Bottom_K2Node_CustomInputActionEvent_81(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SwapLoadoutButton_Bottom_K2Node_CustomInputActionEvent_81", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SwapLoadoutButton_Right_K2Node_CustomInputActionEvent_80(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SwapLoadoutButton_Right_K2Node_CustomInputActionEvent_80", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SwapLoadoutButton_Top_K2Node_CustomInputActionEvent_79(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SwapLoadoutButton_Top_K2Node_CustomInputActionEvent_79", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SwapLoadoutButton_Left_K2Node_CustomInputActionEvent_78(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SwapLoadoutButton_Left_K2Node_CustomInputActionEvent_78", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_53(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_53", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_77(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_77", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_76(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_76", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_75(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_75", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_74(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_74", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_73(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_73", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellTest_K2Node_BTCustomActionEvent_52(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SpellTest_K2Node_BTCustomActionEvent_52", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ItemTest_K2Node_BTCustomActionEvent_51(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_ItemTest_K2Node_BTCustomActionEvent_51", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_72(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_72", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_71(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_71", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_70(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_70", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_RevelioButtonBroom_K2Node_CustomInputActionEvent_69(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_RevelioButtonBroom_K2Node_CustomInputActionEvent_69", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_OppugnoAllowed_K2Node_GameLogicBoolResultEvent_12(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_OppugnoAllowed_K2Node_GameLogicBoolResultEvent_12", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_68(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_68", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_67(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_67", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_66(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_66", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MouseWheelNextSpell_K2Node_CustomInputActionEvent_65(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_MouseWheelNextSpell_K2Node_CustomInputActionEvent_65", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_MouseWheelPrevSpell_K2Node_CustomInputActionEvent_64(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_MouseWheelPrevSpell_K2Node_CustomInputActionEvent_64", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_63(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_63", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_62(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_62", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ActionSelectionMenuButton_K2Node_CustomInputActionEvent_61(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ActionSelectionMenuButton_K2Node_CustomInputActionEvent_61", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_60(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_60", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_59(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_59", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_58(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_58", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_57(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_57", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_56(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_56", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_55(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_55", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_54(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_54", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CriticalFinisherButtonKeyboard_K2Node_CustomInputActionEvent_53(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_CriticalFinisherButtonKeyboard_K2Node_CustomInputActionEvent_53", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_52(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_52", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_51(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_51", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_50(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_50", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_49(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_InteractButton_K2Node_CustomInputActionEvent_49", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_50(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_50", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_49(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_49", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_48(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_48", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_UsingKeyboardInput_K2Node_GameLogicBoolResultEvent_11(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_UsingKeyboardInput_K2Node_GameLogicBoolResultEvent_11", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AM_LoadoutNext_K2Node_CustomInputActionEvent_48(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_AM_LoadoutNext_K2Node_CustomInputActionEvent_48", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AM_LoadoutPrevious_K2Node_CustomInputActionEvent_47(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_AM_LoadoutPrevious_K2Node_CustomInputActionEvent_47", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_46(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_46", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_45(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_45", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_44(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_44", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SlowMo_K2Node_CustomInputActionEvent_43(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SlowMo_K2Node_CustomInputActionEvent_43", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SuperSlowMo_K2Node_CustomInputActionEvent_42(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SuperSlowMo_K2Node_CustomInputActionEvent_42", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_47(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_47", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PlayerDied_K2Node_BTCustomActionEvent_46(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_PlayerDied_K2Node_BTCustomActionEvent_46", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FocusOnHipsOn_K2Node_BTCustomActionEvent_45(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FocusOnHipsOn_K2Node_BTCustomActionEvent_45", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FocusOnHipsOff_K2Node_BTCustomActionEvent_44(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FocusOnHipsOff_K2Node_BTCustomActionEvent_44", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ToggleAbleHUD_K2Node_CustomInputActionEvent_41(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ToggleAbleHUD_K2Node_CustomInputActionEvent_41", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UpdateAbleDebugTarget_K2Node_CustomInputActionEvent_40(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UpdateAbleDebugTarget_K2Node_CustomInputActionEvent_40", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_43(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_43", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_42(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_42", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_41(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_41", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_40(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_40", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_39(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_39", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_38(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_38", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_37(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_37", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Teleport_K2Node_BTCustomActionEvent_36(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_Teleport_K2Node_BTCustomActionEvent_36", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerStumble_K2Node_BTCustomActionEvent_35(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_TriggerStumble_K2Node_BTCustomActionEvent_35", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerKnockDown_K2Node_BTCustomActionEvent_34(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_TriggerKnockDown_K2Node_BTCustomActionEvent_34", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerHitch_K2Node_BTCustomActionEvent_33(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_TriggerHitch_K2Node_BTCustomActionEvent_33", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_32(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_32", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_31(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_31", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_30(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_30", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_FireAOESpell_K2Node_BTCustomActionEvent_29(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_FireAOESpell_K2Node_BTCustomActionEvent_29", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_CycleCognitionDebug_K2Node_CustomInputActionEvent_39(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DEBUG_CycleCognitionDebug_K2Node_CustomInputActionEvent_39", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_28(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_28", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_27(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_27", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AnimagusForm_K2Node_BTCustomActionEvent_26(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_AnimagusForm_K2Node_BTCustomActionEvent_26", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_25(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_25", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UsePotionStation_K2Node_BTCustomActionEvent_24(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_UsePotionStation_K2Node_BTCustomActionEvent_24", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_78E5F47E4DA3EB293495B4AB0017E703(UClass* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OnLoaded_78E5F47E4DA3EB293495B4AB0017E703", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MunitionProximity_K2Node_BTCustomActionEvent_23(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_MunitionProximity_K2Node_BTCustomActionEvent_23", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CastFailed_K2Node_BTCustomActionEvent_22(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_CastFailed_K2Node_BTCustomActionEvent_22", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_38(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_38", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_37(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_37", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_36(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_36", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_PlayerDiesIfNoCompanion_K2Node_BTCustomActionEvent_21(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_PlayerDiesIfNoCompanion_K2Node_BTCustomActionEvent_21", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_20(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_20", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerRagdoll_K2Node_BTCustomActionEvent_19(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_TriggerRagdoll_K2Node_BTCustomActionEvent_19", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_18(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_18", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_17(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_17", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_RespawnFromDeath_K2Node_BTCustomActionEvent_16(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_RespawnFromDeath_K2Node_BTCustomActionEvent_16", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_15(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_15", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ClearInvulnerable_K2Node_BTCustomActionEvent_14(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_ClearInvulnerable_K2Node_BTCustomActionEvent_14", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_EquipWand_K2Node_BTCustomActionEvent_13(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_EquipWand_K2Node_BTCustomActionEvent_13", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ProtegoReady_K2Node_BTCustomActionEvent_12(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_ProtegoReady_K2Node_BTCustomActionEvent_12", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_35(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_35", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_34(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_34", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_33(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_33", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_32(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_JumpButton_K2Node_CustomInputActionEvent_32", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_31(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_JumpButton_K2Node_CustomInputActionEvent_31", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_EnterTotem_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_EnterTotem_K2Node_BTCustomActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_CollapseIntoRagdoll_Criteria_K2Node_GameLogicBoolResultEvent_10(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_CollapseIntoRagdoll_Criteria_K2Node_GameLogicBoolResultEvent_10", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_WorldShift_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_WorldShift_K2Node_BTCustomActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_StartPuzzleMiniGame_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_StartPuzzleMiniGame_K2Node_BTCustomActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_Landed_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_Landed_K2Node_BTCustomActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_30(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_30", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_TriggerStartled_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_TriggerStartled_K2Node_BTCustomActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_29(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_29", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_28(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_28", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_27(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_27", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_26(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_26", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_25(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_25", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_strongCameraLookAtActive_K2Node_GameLogicBoolResultEvent_9(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_strongCameraLookAtActive_K2Node_GameLogicBoolResultEvent_9", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CreatureManagementButton_K2Node_CustomInputActionEvent_24(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_CreatureManagementButton_K2Node_CustomInputActionEvent_24", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_UseIdentificationStation_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_UseIdentificationStation_K2Node_BTCustomActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGMapScreenToggle_K2Node_CustomInputActionEvent_23(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGMapScreenToggle_K2Node_CustomInputActionEvent_23", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGCompendiumScreenToggle_K2Node_CustomInputActionEvent_22(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGCompendiumScreenToggle_K2Node_CustomInputActionEvent_22", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGQuestScreenToggle_K2Node_CustomInputActionEvent_21(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGQuestScreenToggle_K2Node_CustomInputActionEvent_21", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGChallengeScreenToggle_K2Node_CustomInputActionEvent_20(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGChallengeScreenToggle_K2Node_CustomInputActionEvent_20", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGCharacterScreenToggle_K2Node_CustomInputActionEvent_19(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGCharacterScreenToggle_K2Node_CustomInputActionEvent_19", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGInventoryScreenToggle_K2Node_CustomInputActionEvent_18(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGInventoryScreenToggle_K2Node_CustomInputActionEvent_18", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGTalentsScreenToggle_K2Node_CustomInputActionEvent_17(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGTalentsScreenToggle_K2Node_CustomInputActionEvent_17", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_LockOn_K2Node_CustomInputActionEvent_16(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_LockOn_K2Node_CustomInputActionEvent_16", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_LockOn_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_LockOn_K2Node_CustomInputActionEvent_15", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SprintButton_K2Node_CustomInputActionEvent_14", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SprintButton_K2Node_CustomInputActionEvent_13", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_Move_K2Node_CustomStickInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_AimModeTimeDilation_K2Node_GameLogicBoolResultEvent_8(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_AimModeTimeDilation_K2Node_GameLogicBoolResultEvent_8", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_12", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_11", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_10", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_9", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_8", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_LootPickup_K2Node_GameLogicBoolResultEvent_7(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_LootPickup_K2Node_GameLogicBoolResultEvent_7", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_InteractDefault_K2Node_GameLogicBoolResultEvent_6(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_InteractDefault_K2Node_GameLogicBoolResultEvent_6", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_GoToPuzzleMiniGame_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_GoToPuzzleMiniGame_K2Node_BTCustomActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_GoToStealNode_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_GoToStealNode_K2Node_BTCustomActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_MountMineCart_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_MountMineCart_K2Node_BTCustomActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_InteractOpenChest_K2Node_GameLogicBoolResultEvent_5(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_InteractOpenChest_K2Node_GameLogicBoolResultEvent_5", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_SimpleInteractObject_K2Node_GameLogicBoolResultEvent_4(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_SimpleInteractObject_K2Node_GameLogicBoolResultEvent_4", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_StealthAttack_K2Node_GameLogicBoolResultEvent_3(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_StealthAttack_K2Node_GameLogicBoolResultEvent_3", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGOwlMailScreenToggle_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGOwlMailScreenToggle_K2Node_CustomInputActionEvent_7", 4)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_CancelCurrentSpell_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_CancelCurrentSpell_K2Node_BTCustomActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSettingsScreenToggle_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_UMGSettingsScreenToggle_K2Node_CustomInputActionEvent_6", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SprintButton_K2Node_CustomInputActionEvent_5", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SprintButton_K2Node_CustomInputActionEvent_4", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_SprintButton_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_LockOn_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_LockOn_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_LockOn_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_LockOn_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_LockOn_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InpActEvt_LockOn_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_NoInteractDueToCombat_K2Node_GameLogicBoolResultEvent_2(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_NoInteractDueToCombat_K2Node_GameLogicBoolResultEvent_2", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_hasInteractTarget_K2Node_GameLogicBoolResultEvent_1(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_hasInteractTarget_K2Node_GameLogicBoolResultEvent_1", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_CasualCast_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GameLogicElementEvt_CasualCast_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustActionEvt_ReactionRagdollLanded_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CustActionEvt_ReactionRagdollLanded_K2Node_BTCustomActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void StupefyTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StupefyTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void CastFailedTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CastFailedTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void StupefyExpelliarmusTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StupefyExpelliarmusTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ItemMenuTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ItemMenuTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void CloseWheel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CloseWheel", 0)
            UE_CALL_FUNCTION()
        }
        void RevelioMountTriggered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:RevelioMountTriggered", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateActionsOnHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ActivateActionsOnHUD", 0)
            UE_CALL_FUNCTION()
        }
        void OppugnoTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OppugnoTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ResetWalkToggle_Idle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ResetWalkToggle_Idle", 0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnterFloo(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:EnterFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToBed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:GoToBed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpreadFeed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SpreadFeed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdditiveReactionComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:AdditiveReactionComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PutDownCarry(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PutDownCarry", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CatchCarry(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CatchCarry", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DoPickup(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DoPickup", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationAbilityComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:StationAbilityComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OpenChest(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OpenChest", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MunitionImpactDamage(UObject* Caller, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:MunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void ForcedTalk(UObject* Caller, FForcedConversation& FForcedConversation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ForcedTalk", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FForcedConversation, FForcedConversation, 0x8)
        }
        void TSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:TSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void DropCarry(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DropCarry", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnterStealthMode(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:EnterStealthMode", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitStealthMode(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ExitStealthMode", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NearMissTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:NearMissTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void SurfaceTypeChanged(UObject* Caller, FSurfaceTypeChanged& SurfaceTypeChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SurfaceTypeChanged", 28)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SurfaceTypeChanged, FSurfaceTypeChanged, 0x8)
        }
        void NewHealthItemSelected(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:NewHealthItemSelected", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void FastTravelViaMapFinished(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FastTravelViaMapFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerCharacterDied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PlayerCharacterDied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PlayerTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayerInputSoonToBeRemoved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:PlayerInputSoonToBeRemoved", 0)
            UE_CALL_FUNCTION()
        }
        void DodgeTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DodgeTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void FastTravelViaCrimeSceneFinished(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FastTravelViaCrimeSceneFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:OnMovementModeChanged", 10)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PreviousCustomMode, uint8, 0x9)
            UE_CALL_FUNCTION()
        }
        void RevelioMount(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:RevelioMount", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprintStopTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SprintStopTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureMountComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:CreatureMountComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetKeyboardSprintWalkToggle(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ResetKeyboardSprintWalkToggle", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FieldGuideTimerHandleExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FieldGuideTimerHandleExpired", 0)
            UE_CALL_FUNCTION()
        }
        void InteractTargetSighted(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractTargetSighted", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractTargetChanged(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractTargetChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractTargetLost(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:InteractTargetLost", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetShouldSprintOnStartMoving()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ResetShouldSprintOnStartMoving", 0)
            UE_CALL_FUNCTION()
        }
        void WalkStopTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:WalkStopTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void DoPickupAnimation(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:DoPickupAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprintTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:SprintTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void LockOnTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:LockOnTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void FastTravelViaMissionFinished(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:FastTravelViaMissionFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetLoadoutCacheValue(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ResetLoadoutCacheValue", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Biped_TopLevel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_TopLevel.BTS_Biped_TopLevel_C:ExecuteUbergraph_BTS_Biped_TopLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
