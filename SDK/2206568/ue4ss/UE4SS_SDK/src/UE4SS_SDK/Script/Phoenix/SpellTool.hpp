#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/AbilityFunction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEventLocation.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELeftArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellUpgrades.hpp>
#include <UE4SS_SDK/Script/Phoenix/ImpactLevelData.hpp>
#include <UE4SS_SDK/Script/Toolset/Tool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class AMunitionType_Base;
    class AWandTool;
    class UAblReactionComponent;
    class UAblReactionData;
    class UActorComponent;
    class UAkAudioEvent;
    class UAkComponent;
    class UInteractionArchitectAsset;
    class ULEDFadeEffect;
    class UMaterialInterface;
    class UMultiFX2_Base;
    class UObject;
    class USceneComponent;
    class USpellToolRecord;
    class UStateEffectComponent;
    class UTriggerEffect;

    // Super Size: 0x2E0
    // Size: 0x7F0 (unaligned: 0x7F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpellTool : public WSDK::ATool
    {
    public:
        // Properties.
        FBTCustomAction SpellStartAction{}; // 0x2E0
        FBTCustomAction SpellStopAction{}; // 0x2EC
        TMap<FName, UClass*> ExecutionClassMap{}; // 0x2F8
        bool bHeavyCast{}; // 0x348
        TEnumAsByte<ELeftArmState::Type> LeftArmState{}; // 0x349
        TEnumAsByte<ERightArmState::Type> RightArmState{}; // 0x34A
        uint8 padding_1[0x5]{}; // 0x34B
        TArray<UMultiFX2_Base*> PrepMuzzleFX2{}; // 0x350
        UAkAudioEvent* PrepMuzzleMotionFX{}; // 0x360
        bool bKillPrepFXWhenMuzzleFXStart{}; // 0x368
        uint8 padding_2[0x7]{}; // 0x369
        TArray<UMultiFX2_Base*> MuzzleFX2{}; // 0x370
        UAkAudioEvent* MuzzleMotionFX{}; // 0x380
        UAkAudioEvent* EndMuzzleMotionFX{}; // 0x388
        TArray<UMultiFX2_Base*> ProjectileFiredFX2{}; // 0x390
        bool ProjectileFiredFX2EndsWithMunition{}; // 0x3A0
        uint8 padding_3[0x7]{}; // 0x3A1
        UAkAudioEvent* ProjectileMotionFX{}; // 0x3A8
        UAkAudioEvent* ProjectileSfx{}; // 0x3B0
        TArray<FImpactLevelData> ImpactLevelDataArray{}; // 0x3B8
        bool PlaceDecal{}; // 0x3C8
        uint8 padding_4[0x7]{}; // 0x3C9
        UMaterialInterface* DecalMaterial{}; // 0x3D0
        FVector DecalSize{}; // 0x3D8
        float DecalFadeInDelay{}; // 0x3E4
        float DecalFadeInTime{}; // 0x3E8
        float DecalLifeSpan{}; // 0x3EC
        float DecalFadeTime{}; // 0x3F0
        bool DecalRandomOrientation{}; // 0x3F4
        uint8 padding_5[0x3]{}; // 0x3F5
        UClass* Decal3D{}; // 0x3F8
        bool Decal3DRandomOrientation{}; // 0x400
        uint8 padding_6[0x7]{}; // 0x401
        TArray<UMultiFX2_Base*> DestroyedPieceFX2{}; // 0x408
        float DestroyedPieceFXRadius{}; // 0x418
        EGameEventLocation GameEventLocation{}; // 0x41C
        uint8 padding_7[0x3]{}; // 0x41D
        FGameplayTagContainer GameEventTagContainer{}; // 0x420
        EGameEvent_Intensity GameEventIntensity{}; // 0x440
        uint8 padding_8[0x3]{}; // 0x441
        float GameEventDuration{}; // 0x444
        float GameEventRange{}; // 0x448
        float GameEventFalloff{}; // 0x44C
        FName DatabaseName{}; // 0x450
        FGameplayTagContainer MunitionTagContainer{}; // 0x458
        UInteractionArchitectAsset* MunitionDataAsset{}; // 0x478
        FGameplayTagContainer EndMunitionTagContainer{}; // 0x480
        TEnumAsByte<EAttackState::Type> AttackState{}; // 0x4A0
        uint8 padding_9[0x7]{}; // 0x4A1
        UClass* SpellImpactComponent{}; // 0x4A8
        FGameplayTagContainer GameplayStateTags{}; // 0x4B0
        TArray<UMultiFX2_Base*> StateEffectFX2{}; // 0x4D0
        TArray<TSubclassOf<UStateEffectComponent>> TerminatePreviousEffects{}; // 0x4E0
        bool bEnableCCDOnTarget{}; // 0x4F0
        uint8 padding_10[0x3]{}; // 0x4F1
        float PreSpawnMunitionDelay{}; // 0x4F4
        bool bActivateAllPerks{}; // 0x4F8
        uint8 padding_11[0x7]{}; // 0x4F9
        TArray<FAbilityFunction> AbilityFunctions{}; // 0x500
        bool bAoe{}; // 0x510
        bool bAOEAtTargetLocation{}; // 0x511
        bool bAffectTeammates{}; // 0x512
        bool bOnlyAffectsMovable{}; // 0x513
        bool bCanAffectBroken{}; // 0x514
        bool bCanAffectPlayer{}; // 0x515
        bool bSetWandCastTargetTrackers{}; // 0x516
        uint8 padding_12[0x1]{}; // 0x517
        TArray<TSubclassOf<AMunitionType_Base>> DeflectMunitionActors{}; // 0x518
        bool SpawnAllDeflectMunitionActors{}; // 0x528
        uint8 padding_13[0x3]{}; // 0x529
        TWeakObjectPtr<AMunitionType_Base> LastMunitionFired{}; // 0x52C
        bool bPlayersUseImprovedTargeting{}; // 0x534
        uint8 padding_14[0x3]{}; // 0x535
        TSubclassOf<UTriggerEffect> SpellActiveTriggerEffect{}; // 0x538
        TSubclassOf<ULEDFadeEffect> PrepLEDEffect{}; // 0x540
        TSubclassOf<ULEDFadeEffect> StartLEDEffect{}; // 0x548
        TSubclassOf<ULEDFadeEffect> EndLEDEffect{}; // 0x550
        uint8 padding_15[0x20]{}; // 0x558
        AActor* OverrideSourceActor{}; // 0x578
        AActor* OverrideTargetActor{}; // 0x580
        USceneComponent* OverrideTargetComponent{}; // 0x588
        AActor* OverrideCharacter{}; // 0x590
        TArray<AMunitionType_Base*> CachedMunitionArray{}; // 0x598
        uint8 padding_16[0x98]{}; // 0x5A8
        UInteractionArchitectAsset* LevelDataAsset{}; // 0x640
        uint8 padding_17[0x98]{}; // 0x648
        UActorComponent* ImpactComponent{}; // 0x6E0
        uint8 padding_18[0xD8]{}; // 0x6E8
        UTriggerEffect* pSpellActiveTriggerEffect{}; // 0x7C0
        bool bAffectsRightTrigger{}; // 0x7C8
        bool bAffectsLeftTrigger{}; // 0x7C9
        uint8 padding_19[0x6]{}; // 0x7CA
        ULEDFadeEffect* pPrepLEDEffect{}; // 0x7D0
        ULEDFadeEffect* pStartLEDEffect{}; // 0x7D8
        ULEDFadeEffect* pEndLEDEffect{}; // 0x7E0
        UAkComponent* ProjectileAkComponent{}; // 0x7E8

        // Functions.
        void TriggerReleased(bool bForce, bool bFromStop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:TriggerReleased", 2)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFromStop, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void StopActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:StopActive", 0)
            UE_CALL_FUNCTION()
        }
        void StartCooldown(AActor* TargetedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:StartCooldown", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartChannelingAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:StartChannelingAction", 0)
            UE_CALL_FUNCTION()
        }
        bool Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:Start", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SpellFlourish()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:SpellFlourish", 0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreActors(TArray<AActor*> i_Ignores)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:SetIgnoreActors", 16)
            UE_COPY_PROPERTY_CUSTOM(i_Ignores, TArray<AActor*>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestinationActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:SetDestinationActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectImmuneToSpells(bool bAffectImmune)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:SetAffectImmuneToSpells", 1)
            UE_COPY_PROPERTY_CUSTOM(bAffectImmune, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void ReassignBeamTarget(AActor* CurrentActor, USceneComponent* NewComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:ReassignBeamTarget", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellTool")
            UE_COPY_PROPERTY_CUSTOM(CurrentActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewComponent, USceneComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void ReactionStart(UAblReactionData* InReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:ReactionStart", 16)
            UE_COPY_PROPERTY_CUSTOM(InReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReactionEnd(UAblReactionData* InReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:ReactionEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(InReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreSpawnMunition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:PreSpawnMunition", 0)
            UE_CALL_FUNCTION()
        }
        void Prep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:Prep", 0)
            UE_CALL_FUNCTION()
        }
        void PlayHitActorFX(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:PlayHitActorFX", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void OwnerHasStartedCasting(FName WandCastName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OwnerHasStartedCasting", 8)
            UE_COPY_PROPERTY_CUSTOM(WandCastName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnStop", 0)
            UE_CALL_FUNCTION()
        }
        void OnStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnProtegoBlocked(AMunitionType_Base* InMunitionInstance, AActor* Target, FHitResult& Hit, FVector ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnProtegoBlocked", 164)
            UE_COPY_PROPERTY_CUSTOM(InMunitionInstance, AMunitionType_Base*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_VECTOR(ImpactDirection, 0x98)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x10)
        }
        void OnPrep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnPrep", 0)
            UE_CALL_FUNCTION()
        }
        void OnMunitionOverlap(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnMunitionOverlap", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnMunitionImpactDamage(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnMunitionImpactDamage", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnMunitionImpact(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnMunitionImpact", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnMunitionFired(AActor* Target, FVector TargetLocation, AMunitionType_Base* BaseMunition, FGameplayTagContainer& InMunitionTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnMunitionFired", 64)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BaseMunition, AMunitionType_Base*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0x20)
        }
        void OnMunitionDestroyed(AMunitionType_Base* InMunitionInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnMunitionDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFizzle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnFizzle", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastSpell(AActor* Target, FVector& Location, FVector& MuzzleLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnCastSpell", 32)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MuzzleLocation, FVector, 0x14)
        }
        void OnCanAffectTarget(AActor* Target, bool bInCanAffectTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnCanAffectTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInCanAffectTarget, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAffectTarget(AActor* Target, USceneComponent* Component, bool bInTargetAffected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:OnAffectTarget", 17)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInTargetAffected, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        bool IsToolUsedByPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:IsToolUsedByPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStopped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:IsStopped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStarted_K2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:IsStarted_K2", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsChanneling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:IsChanneling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeastCaptureSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:IsBeastCaptureSpell", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasUpgradedMechanics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:HasUpgradedMechanics", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasUpgrade(ESpellUpgrades Upgrade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:HasUpgrade", 2)
            UE_COPY_PROPERTY_CUSTOM(Upgrade, ESpellUpgrades, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        AWandTool* GetWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetWand", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWandTool*, 0x0)
        }
        FName GetSpellType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetSpellType", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        USpellToolRecord* GetSpellToolRecord()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetSpellToolRecord", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USpellToolRecord*, 0x0)
        }
        ESpellCategory GetSpellCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetSpellCategory", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpellCategory, 0x0)
        }
        AActor* GetSourceActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetSourceActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetProjectileSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetProjectileSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetMuzzleLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetMuzzleLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TSubclassOf<AMunitionType_Base> GetMunitionActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetMunitionActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AMunitionType_Base>, 0x0)
        }
        float GetMaxRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetMaxRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EImpactTypes GetImpactType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetImpactType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EImpactTypes, 0x0)
        }
        UClass* GetExecutionClassFromKeyWord(FName KeyWord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetExecutionClassFromKeyWord", 16)
            UE_COPY_PROPERTY_CUSTOM(KeyWord, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
        float GetDuration(bool bTargetIsACharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(bTargetIsACharacter, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        AActor* GetCharacterActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetCharacterActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        ACharacter* GetCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
        AActor* GetActiveTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetActiveTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AMunitionType_Base* GetActiveMunition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:GetActiveMunition", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Base*, 0x0)
        }
        void ForceStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:ForceStop", 0)
            UE_CALL_FUNCTION()
        }
        void FireOnHitBySpell(AActor* InTargetActor, AActor* InInstigator, FGameplayTagContainer& InMunitionTagContainer, FHitResult& HitResult, FVector& ImpactDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:FireOnHitBySpell", 196)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactDirection, FVector, 0xB8)
        }
        void Failed_K2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:Failed_K2", 0)
            UE_CALL_FUNCTION()
        }
        void EndToggleSpell(bool bForcedExternally)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:EndToggleSpell", 1)
            UE_COPY_PROPERTY_CUSTOM(bForcedExternally, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        UActorComponent* CreateImpactComponent(AActor* InTargetActor, FMunitionImpactData& InMunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:CreateImpactComponent", 256)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionImpactData, FMunitionImpactData, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UActorComponent*, 0xF8)
        }
        float CalculateCharacterDamage(AActor* InTarget, bool& OutWillKillTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:CalculateCharacterDamage", 16)
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWillKillTarget, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static bool BreaksShield(AActor* Target, FGameplayTagContainer& InTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:BreaksShield", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellTool")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void Abort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellTool:Abort", 0)
            UE_CALL_FUNCTION()
        }
    };


}
