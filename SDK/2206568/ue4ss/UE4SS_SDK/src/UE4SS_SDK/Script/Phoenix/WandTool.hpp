#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EWandCastType.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ComboSplitData.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBook;
    class AProtegoSpellTool;
    class ASpellTool;
    class ATool;
    class UAblAbility;
    class UAkAudioEvent;
    class UButtonWatcherRecord;
    class UMeshComponent;
    class UNiagaraSystem;
    class UObject;
    class UReticule;
    class USpellToolRecord;
    class UToolSetComponent;
    class UTriggerEffect;

    // Super Size: 0x2F0
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AWandTool : public WSDK::AItemTool
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSpellCast{}; // 0x2F0
        FMulticastScriptDelegate OnSpellStop{}; // 0x300
        UButtonWatcherRecord* SpellButtonWatcher{}; // 0x310
        UClass* EquipExecutionClass{}; // 0x318
        UClass* UnequipExecutionClass{}; // 0x320
        UClass* HoldExecutionClass{}; // 0x328
        UClass* HandOnlyAbleExecutionClass{}; // 0x330
        UClass* SpecialAbleExecutionClass{}; // 0x338
        UClass* TargetSightedExecutionClass{}; // 0x340
        UClass* AlertedExecutionClass{}; // 0x348
        UClass* HeavyAnticipationExecutionClass{}; // 0x350
        UClass* StartLumosExecutionClass{}; // 0x358
        UClass* ChannelingExecutionClass{}; // 0x360
        UClass* WandCastFailExecutionClass{}; // 0x368
        UClass* WandCastFailMoveExecutionClass{}; // 0x370
        TArray<FGameplayTagContainer> ComboAnimationTags{}; // 0x378
        TSubclassOf<UAblAbility> NextLightCastAbility{}; // 0x388
        TSubclassOf<UAblAbility> NextHeavyCastAbility{}; // 0x390
        TSubclassOf<UAblAbility> StartingCasualLightCastAbility{}; // 0x398
        TSubclassOf<UAblAbility> StartingCombatLightCastAbility{}; // 0x3A0
        FName m_chargeEvent{}; // 0x3A8
        FName m_chargeTimeUpgrade{}; // 0x3B0
        float m_chargeTime{}; // 0x3B8
        FName m_fireEvent{}; // 0x3BC
        float m_fireRate{}; // 0x3C4
        UAkAudioEvent* m_failDueToCooldown{}; // 0x3C8
        FDialogueConversationReference m_failDueToCooldownDialogEvent{}; // 0x3D0
        UNiagaraSystem* m_failDueToCooldownVFX{}; // 0x3E0
        bool bFinishersActive{}; // 0x3E8
        uint8 padding_1[0x3]{}; // 0x3E9
        FBTCustomAction ProtegoAction{}; // 0x3EC
        float MeleeRange{}; // 0x3F8
        float MeleeHalfAngle{}; // 0x3FC
        USpellToolRecord* SpellBlock{}; // 0x400
        USpellToolRecord* SpellBlockDH{}; // 0x408
        USpellToolRecord* SpellPewPew{}; // 0x410
        USpellToolRecord* SpellPewPewDH{}; // 0x418
        USpellToolRecord* StealthAttack{}; // 0x420
        int32 AvailableSpellLoadoutIndex{}; // 0x428
        uint8 padding_2[0x4]{}; // 0x42C
        USpellToolRecord* ProtegoRetaliateSpell{}; // 0x430
        TSet<AFlyingBook*> BooksList{}; // 0x438
        TSubclassOf<UTriggerEffect> RightTriggerDefaultEffect{}; // 0x488
        TSubclassOf<UTriggerEffect> LeftTriggerDefaultEffect{}; // 0x490
        TArray<USpellToolRecord*> PreloadSpells{}; // 0x498
        TArray<USpellToolRecord*> DeathlyHallowPreloadSpells{}; // 0x4A8
        UTriggerEffect* pRightTriggerDefaultEffect{}; // 0x4B8
        UTriggerEffect* pLeftTriggerDefaultEffect{}; // 0x4C0
        UToolSetComponent* ToolSetComponent{}; // 0x4C8
        uint8 padding_3[0x48]{}; // 0x4D0
        TMap<USpellToolRecord*, ASpellTool*> SpellToolMap{}; // 0x518
        uint8 padding_4[0x58]{}; // 0x568

        // Functions.
        void WandCastFailedTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:WandCastFailedTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOnTriggerEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:TurnOnTriggerEffects", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOffTriggerEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:TurnOffTriggerEffects", 0)
            UE_CALL_FUNCTION()
        }
        void TargetSpellSelected(bool Immediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:TargetSpellSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(Immediate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StopLastSpell(ASpellTool* NewSpellTool, bool& OutAlreadyActivated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:StopLastSpell", 10)
            UE_COPY_PROPERTY_CUSTOM(NewSpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAlreadyActivated, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void StartHeavyComboSplitTimer(FComboSplitData ComboSplitData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:StartHeavyComboSplitTimer", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.SplitFrame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.TimeOutFrame, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityBeforeFrame, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityAfterFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, ComboSplitData.PerksRequiredForPauseCombo, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void StartComboSplitTimer(FComboSplitData ComboSplitData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:StartComboSplitTimer", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.SplitFrame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.TimeOutFrame, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityBeforeFrame, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityAfterFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, ComboSplitData.PerksRequiredForPauseCombo, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void SpellPreload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SpellPreload", 0)
            UE_CALL_FUNCTION()
        }
        void SetWandStyle(FName WandStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetWandStyle", 8)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProjectileSpeedMultiplier(float Multiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetProjectileSpeedMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(Multiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextWandCastType(TEnumAsByte<EWandCastType::Type> WandCastState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetNextWandCastType", 1)
            UE_COPY_PROPERTY_CUSTOM(WandCastState, TEnumAsByte<EWandCastType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextLightCastAbility(TSubclassOf<UAblAbility> InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetNextLightCastAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(InAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextHeavyCastAbility(TSubclassOf<UAblAbility> InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetNextHeavyCastAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(InAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFinishersActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetFinishersActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetContextsOnBarSpell(int32 Index, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetContextsOnBarSpell", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAttackingActor(AActor* i_attackingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetAttackingActor", 8)
            UE_COPY_PROPERTY_CUSTOM(i_attackingActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAimTransform(FVector Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:SetAimTransform", 12)
            UE_COPY_VECTOR(Target, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetLightCombo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ResetLightCombo", 0)
            UE_CALL_FUNCTION()
        }
        void ResetHeavyCombo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ResetHeavyCombo", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCombos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ResetCombos", 0)
            UE_CALL_FUNCTION()
        }
        void ResetComboOnBranch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ResetComboOnBranch", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveCollectibleBook(AFlyingBook* book)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:RemoveCollectibleBook", 8)
            UE_COPY_PROPERTY_CUSTOM(book, AFlyingBook*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellLoaded(USpellToolRecord* SpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnSpellLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellCasted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnSpellCasted", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellCast__DelegateSignature(ASpellTool* SpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnSpellCast__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpell_Released(int32 SpellSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnSpell_Released", 4)
            UE_COPY_PROPERTY_CUSTOM(SpellSlot, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpell_Pressed(int32 SpellSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnSpell_Pressed", 4)
            UE_COPY_PROPERTY_CUSTOM(SpellSlot, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRightArmStateChanged(TEnumAsByte<ERightArmState::Type> RightArmState, TEnumAsByte<ERightArmState::Type> LastRightArmState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnRightArmStateChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(RightArmState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LastRightArmState, TEnumAsByte<ERightArmState::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActiveSpellToolChanged(ATool* ActivatedSpell, ATool* DeactivatedSpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:OnActiveSpellToolChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(ActivatedSpell, ATool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeactivatedSpell, ATool*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool LoadSpellByName(AActor* InActor, FString& Spell, bool Async, bool HighPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:LoadSpellByName", 27)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Spell, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Async, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(HighPriority, bool, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1A)
        }
        static bool LoadAllSlottedSpells(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:LoadAllSlottedSpells", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LoadAllAccessibleSpells(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:LoadAllAccessibleSpells", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsSpellToolAvailable(USpellToolRecord* SpellToolRecord, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:IsSpellToolAvailable", 10)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        UMeshComponent* GetWandMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetWandMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        int32 GetTargetSpellIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetTargetSpellIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        ASpellTool* GetSpellTool(USpellToolRecord* SpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetSpellTool", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x8)
        }
        USpellToolRecord* GetSpellRecordFromSlot(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetSpellRecordFromSlot", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USpellToolRecord*, 0x8)
        }
        UReticule* GetReticleWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetReticleWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UReticule*, 0x0)
        }
        AProtegoSpellTool* GetProtegoSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetProtegoSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AProtegoSpellTool*, 0x0)
        }
        float GetProjectileSpeedMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetProjectileSpeedMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ASpellTool* GetFinisherSpellTool(int32 SpellSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetFinisherSpellTool", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellSlot, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x8)
        }
        ASpellTool* GetActiveSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:GetActiveSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x0)
        }
        void EndSpellCast(ASpellTool*& InSpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:EndSpellCast", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0x0)
        }
        void ComputeParryAimTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ComputeParryAimTransform", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckRequiredPerks(FGameplayTagContainer& PerkContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CheckRequiredPerks", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PerkContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool CastStealthTakedown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CastStealthTakedown", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CastSpell(ASpellTool* InSpellTool, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CastSpell", 10)
            UE_COPY_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        bool CastPewPewSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CastPewPewSpell", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CastActiveSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CastActiveSpell", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CancelHeavyComboSplitTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CancelHeavyComboSplitTimer", 0)
            UE_CALL_FUNCTION()
        }
        void CancelCurrentSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CancelCurrentSpell", 0)
            UE_CALL_FUNCTION()
        }
        void CancelComboSplitTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:CancelComboSplitTimer", 0)
            UE_CALL_FUNCTION()
        }
        bool BlockStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:BlockStart", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BlockEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:BlockEnd", 0)
            UE_CALL_FUNCTION()
        }
        static void BarItemSelected(AActor* InActor, int32 Index, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:BarItemSelected", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        bool AreFinishersActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:AreFinishersActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AreAllSlottedSpellsLoaded(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:AreAllSlottedSpellsLoaded", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool AreAllAccessibleSpellsLoaded(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:AreAllAccessibleSpellsLoaded", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WandTool")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ApplyTriggerEffectDefault(bool RightTrigger, bool LeftTrigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ApplyTriggerEffectDefault", 2)
            UE_COPY_PROPERTY_CUSTOM(RightTrigger, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LeftTrigger, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void AddCollectibleBook(AFlyingBook* book)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:AddCollectibleBook", 8)
            UE_COPY_PROPERTY_CUSTOM(book, AFlyingBook*, 0x0)
            UE_CALL_FUNCTION()
        }
        ASpellTool* ActivateSpellTool(USpellToolRecord* SpellToolRecord, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ActivateSpellTool", 24)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x10)
        }
        bool ActivateInstantSpellTool(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandTool:ActivateInstantSpellTool", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
