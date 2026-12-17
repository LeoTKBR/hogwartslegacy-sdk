#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/CastSpellData.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ERadialImpulseFalloff.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class ASpellTool;
    class UAkAudioEvent;
    class UInteractionArchitectAsset;
    class UMultiFX2Asset;
    class UParticleSystem;
    class UPrimitiveComponent;
    class URadialForceData;
    class USceneComponent;
    class USpellToolRecord;
    class UStateEffectComponent;
    class UToolSetComponent;
    class UVelocityTrackerComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpellHelper : public WSDK::AActor
    {
    public:
        // Properties.
        UToolSetComponent* ToolSetComponent{}; // 0x248
        USceneComponent* DummyRoot{}; // 0x250
        TArray<URadialForceData*> RadialForceDataArray{}; // 0x258
        uint8 padding_1[0x8]{}; // 0x268
        TArray<FCastSpellData> SpellCastArray{}; // 0x270

        // Functions.
        void UpdateSpellCast()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:UpdateSpellCast", 0)
            UE_CALL_FUNCTION()
        }
        static void TriggerReaction(AActor* TargetActor, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, FVector SourceLocation, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:TriggerReaction", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x28)
            UE_COPY_VECTOR(SourceLocation, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x48)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TriggerNpcSpellResponse(AActor* InTarget, AActor* InInstigator, FVector& Location, float Radius, bool bAlwaysUseRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:TriggerNpcSpellResponse", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysUseRadius, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x10)
        }
        static bool SpellWillKillTarget(AActor* InTarget, AActor* InInstigator, USpellToolRecord* InSpellToolRecord, float& OutDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:SpellWillKillTarget", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSpellToolRecord, USpellToolRecord*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDamage, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void SetVelocityTrackerMinDamage(AActor* InTarget, float MinDamageDealt, float MinDamageDealtCharacter, float MixDamageTaken, float MixDamageTakenCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:SetVelocityTrackerMinDamage", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinDamageDealt, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MinDamageDealtCharacter, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MixDamageTaken, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MixDamageTakenCharacter, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetVelocityTrackerMaxDamage(AActor* InTarget, float MaxDamageDealt, float MaxDamageDealtCharacter, float MaxDamageTaken, float MaxDamageTakenCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:SetVelocityTrackerMaxDamage", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxDamageDealt, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxDamageDealtCharacter, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxDamageTaken, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxDamageTakenCharacter, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetOnFire(AActor* Target, AActor* InInstigator, float Amount, FVector Location, float CharacterDuration, float OverrideDamagePerSecond)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:SetOnFire", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x10)
            UE_COPY_VECTOR(Location, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CharacterDuration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(OverrideDamagePerSecond, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool SetFrozen(AActor* Target, AActor* InInstigator, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:SetFrozen", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void Repair(AActor* Target, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:Repair", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSpellEffect(AActor* Target, TSubclassOf<UStateEffectComponent> InRemoveEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:RemoveSpellEffect", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRemoveEffect, TSubclassOf<UStateEffectComponent>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveLeviosoCountTracking(AActor* InOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:RemoveLeviosoCountTracking", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveFiniteCountTracking(AActor* InOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:RemoveFiniteCountTracking", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveDeflectionComponent(AActor* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:RemoveDeflectionComponent", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PreloadSpellWithPriority(USpellToolRecord* SpellToolRecord, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:PreloadSpellWithPriority", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PreloadSpell(USpellToolRecord* SpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:PreloadSpell", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ObjectCanDamagePlayer(AActor* InTarget, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ObjectCanDamagePlayer", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool KillTarget(AActor* InTarget, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, float InForce, float InDestructionForce, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bSkipTakeAKnee, bool InNoReaction, bool bAlwaysKill, bool bNoCurseReflection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:KillTarget", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InForce, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(InDestructionForce, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0x48)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bSkipTakeAKnee, bool, 0x5C)
            UE_COPY_PROPERTY_CUSTOM(InNoReaction, bool, 0x5D)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysKill, bool, 0x5E)
            UE_COPY_PROPERTY_CUSTOM(bNoCurseReflection, bool, 0x5F)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool Kill(AActor* Target, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, FHitResult& HitResult, float InDestructionForce, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bSkipTakeAKnee, bool InNoReaction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:Kill", 223)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InDestructionForce, float, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0xCC)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0xD0)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0xD8)
            UE_COPY_PROPERTY_CUSTOM(bSkipTakeAKnee, bool, 0xDC)
            UE_COPY_PROPERTY_CUSTOM(InNoReaction, bool, 0xDD)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xDE)
        }
        static void Heal(AActor* Target, float Health)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:Heal", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Health, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static ASpellTool* GetSpellTool(USpellToolRecord* InSpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:GetSpellTool", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InSpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x8)
        }
        static AMunitionType_Base* FireMunition(USpellToolRecord* SpellToolRecord, FVector SourceLocation, FVector TargetLocation, AActor* InMunitionOwner, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:FireMunition", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_VECTOR(SourceLocation, 0x8)
            UE_COPY_VECTOR(TargetLocation, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InMunitionOwner, AActor*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Base*, 0x30)
        }
        static bool FinisherWillKillTarget(AActor* InTarget, AActor* InInstigator, float Damage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:FinisherWillKillTarget", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool DoDamageTarget(AActor* InTarget, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, FDamageInfo& OutDamageInfo, float InDamage, float InForce, bool bSendImpact, bool bIgnoreDamageThreshold, float InDestructionForce, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, UAkAudioEvent* SFX, float InDuration, EImpactTypes InImpactType, bool bNoReaction, bool bForceNoReaction, ASpellTool* InSpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamageTarget", 585)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x208)
            UE_COPY_PROPERTY_CUSTOM(InForce, float, 0x20C)
            UE_COPY_PROPERTY_CUSTOM(bSendImpact, bool, 0x210)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreDamageThreshold, bool, 0x211)
            UE_COPY_PROPERTY_CUSTOM(InDestructionForce, float, 0x214)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0x218)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0x220)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0x228)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x22C)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x22D)
            UE_COPY_PROPERTY_CUSTOM(SFX, UAkAudioEvent*, 0x230)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x238)
            UE_COPY_PROPERTY_CUSTOM(InImpactType, EImpactTypes, 0x23C)
            UE_COPY_PROPERTY_CUSTOM(bNoReaction, bool, 0x23D)
            UE_COPY_PROPERTY_CUSTOM(bForceNoReaction, bool, 0x23E)
            UE_COPY_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0x240)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDamageInfo, FDamageInfo, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x248)
        }
        static bool DoDamageOverTime(AActor* InTarget, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, FName InDOTType, UMultiFX2Asset* MultiFX2, float InDamagePerSecond, float DurationInSeconds, float UpdateRate, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamageOverTime", 95)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InDOTType, FName, 0x40)
            UE_COPY_PROPERTY_CUSTOM(MultiFX2, UMultiFX2Asset*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(InDamagePerSecond, float, 0x50)
            UE_COPY_PROPERTY_CUSTOM(DurationInSeconds, float, 0x54)
            UE_COPY_PROPERTY_CUSTOM(UpdateRate, float, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x5C)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x5D)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5E)
        }
        static bool DoDamageLocationDirection(AActor* InTarget, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, FDamageInfo& OutDamageInfo, float InDamage, FVector InLocation, FVector InDirection, float InForce, bool bSendImpact, bool bIgnoreDamageThreshold, float InDestructionForce, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, UAkAudioEvent* SFX, float InDuration, bool InNoReaction, EImpactTypes InImpactType, bool bForceNoReaction, ASpellTool* InSpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamageLocationDirection", 609)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x208)
            UE_COPY_VECTOR(InLocation, 0x20C)
            UE_COPY_VECTOR(InDirection, 0x218)
            UE_COPY_PROPERTY_CUSTOM(InForce, float, 0x224)
            UE_COPY_PROPERTY_CUSTOM(bSendImpact, bool, 0x228)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreDamageThreshold, bool, 0x229)
            UE_COPY_PROPERTY_CUSTOM(InDestructionForce, float, 0x22C)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0x230)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0x238)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0x240)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x244)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x245)
            UE_COPY_PROPERTY_CUSTOM(SFX, UAkAudioEvent*, 0x248)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x250)
            UE_COPY_PROPERTY_CUSTOM(InNoReaction, bool, 0x254)
            UE_COPY_PROPERTY_CUSTOM(InImpactType, EImpactTypes, 0x255)
            UE_COPY_PROPERTY_CUSTOM(bForceNoReaction, bool, 0x256)
            UE_COPY_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0x258)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDamageInfo, FDamageInfo, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x260)
        }
        static void DoDamageFinisher(AActor* InTarget, AActor* InInstigator, float Damage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamageFinisher", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DoDamageAOE(AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, float InDamage, FVector InLocation, float InRadius, float InForce, bool bSendImpact, bool bIgnoreDamageThreshold, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, bool bOnlyHitCharacters, bool bIgnoreSameTeam, bool bIgnoreCompanions, bool bRespectInstigatorCanHit, UAkAudioEvent* SFX, float InDuration, EImpactTypes InImpactType, ASpellTool* InSpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamageAOE", 136)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x38)
            UE_COPY_VECTOR(InLocation, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x48)
            UE_COPY_PROPERTY_CUSTOM(InForce, float, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(bSendImpact, bool, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreDamageThreshold, bool, 0x51)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0x54)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x64)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x65)
            UE_COPY_PROPERTY_CUSTOM(bOnlyHitCharacters, bool, 0x66)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSameTeam, bool, 0x67)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreCompanions, bool, 0x68)
            UE_COPY_PROPERTY_CUSTOM(bRespectInstigatorCanHit, bool, 0x69)
            UE_COPY_PROPERTY_CUSTOM(SFX, UAkAudioEvent*, 0x70)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x78)
            UE_COPY_PROPERTY_CUSTOM(InImpactType, EImpactTypes, 0x7C)
            UE_COPY_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0x80)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DoDamage(AActor* Target, AActor* InInstigator, FGameplayTagContainer InMunitionTagContainer, TArray<UInteractionArchitectAsset*> InMunitionDataAssets, float Amount, FHitResult& HitResult, bool bSendImpact, bool bIgnoreDamageThreshold, float InDestructionForce, float InRadialDestructionForce, UParticleSystem* InDestroyPieceVFX, float InDestroyPieceVFXRadius, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, UAkAudioEvent* SFX, float InDuration, bool InNoReaction, EImpactTypes InImpactType, ASpellTool* InSpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:DoDamage", 257)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bSendImpact, bool, 0xCC)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreDamageThreshold, bool, 0xCD)
            UE_COPY_PROPERTY_CUSTOM(InDestructionForce, float, 0xD0)
            UE_COPY_PROPERTY_CUSTOM(InRadialDestructionForce, float, 0xD4)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFX, UParticleSystem*, 0xD8)
            UE_COPY_PROPERTY_CUSTOM(InDestroyPieceVFXRadius, float, 0xE0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0xE4)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0xE5)
            UE_COPY_PROPERTY_CUSTOM(SFX, UAkAudioEvent*, 0xE8)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0xF0)
            UE_COPY_PROPERTY_CUSTOM(InNoReaction, bool, 0xF4)
            UE_COPY_PROPERTY_CUSTOM(InImpactType, EImpactTypes, 0xF5)
            UE_COPY_PROPERTY_CUSTOM(InSpellTool, ASpellTool*, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x44)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x100)
        }
        static ASpellTool* CastSpellImmediate(AActor* Target, FVector SourceLocation, USpellToolRecord* SpellToolRecord, FVector TargetLocation, AActor* InInstigator, bool bCharged, float Duration, bool bPlayMuzzleFX, bool bPlayImpactFX, bool bHideProjectile, bool bInDebug, int32 SpellLevel, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, bool bTriggerCastAnim, bool bOnlyHitTarget, bool bHoming, bool bRespectLock, float damageOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:CastSpellImmediate", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(SourceLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x18)
            UE_COPY_VECTOR(TargetLocation, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bCharged, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bPlayMuzzleFX, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bPlayImpactFX, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bHideProjectile, bool, 0x42)
            UE_COPY_PROPERTY_CUSTOM(bInDebug, bool, 0x43)
            UE_COPY_PROPERTY_CUSTOM(SpellLevel, int32, 0x44)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x49)
            UE_COPY_PROPERTY_CUSTOM(bTriggerCastAnim, bool, 0x4A)
            UE_COPY_PROPERTY_CUSTOM(bOnlyHitTarget, bool, 0x4B)
            UE_COPY_PROPERTY_CUSTOM(bHoming, bool, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(bRespectLock, bool, 0x4D)
            UE_COPY_PROPERTY_CUSTOM(damageOverride, float, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x58)
        }
        static bool CastSpell(AActor* Target, FVector SourceLocation, USpellToolRecord* SpellToolRecord, FVector TargetLocation, AActor* InInstigator, bool bCharged, float Duration, bool bPlayMuzzleFX, bool bPlayImpactFX, bool bHideProjectile, bool bInDebug, int32 SpellLevel, bool bPlayerShieldBreaker, EEnemyShieldBreaker EnemyShieldBreaker, bool bTriggerCastAnim, bool bOnlyHitTarget, bool bHoming, bool bRespectLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:CastSpell", 79)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(SourceLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x18)
            UE_COPY_VECTOR(TargetLocation, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bCharged, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bPlayMuzzleFX, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bPlayImpactFX, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bHideProjectile, bool, 0x42)
            UE_COPY_PROPERTY_CUSTOM(bInDebug, bool, 0x43)
            UE_COPY_PROPERTY_CUSTOM(SpellLevel, int32, 0x44)
            UE_COPY_PROPERTY_CUSTOM(bPlayerShieldBreaker, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(EnemyShieldBreaker, EEnemyShieldBreaker, 0x49)
            UE_COPY_PROPERTY_CUSTOM(bTriggerCastAnim, bool, 0x4A)
            UE_COPY_PROPERTY_CUSTOM(bOnlyHitTarget, bool, 0x4B)
            UE_COPY_PROPERTY_CUSTOM(bHoming, bool, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(bRespectLock, bool, 0x4D)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4E)
        }
        static float CalculateTimeToReachDestination(USpellToolRecord* SpellToolRecord, FVector SourceLocation, FVector TargetLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:CalculateTimeToReachDestination", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_VECTOR(SourceLocation, 0x8)
            UE_COPY_VECTOR(TargetLocation, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static bool ApplyWetness(AActor* Target, AActor* InInstigator, float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplyWetness", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x10)
            UE_COPY_VECTOR(Location, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static void ApplySpellEffectFromPlayer(AActor* Target, USpellToolRecord* SpellToolRecord, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplySpellEffectFromPlayer", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ApplyRadialForceWithIgnore(FVector Location, float Impulse, TArray<AActor*>& ActorsToIgnore, float MassScaledImpulse, float Radius, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bVelChange, float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplyRadialForceWithIgnore", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Impulse, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MassScaledImpulse, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x29)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x10)
        }
        static void ApplyRadialForceToComponent(UPrimitiveComponent* InComp, FVector Location, float Impulse, float MassScaledImpulse, float Radius, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bVelChange, float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplyRadialForceToComponent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InComp, UPrimitiveComponent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Impulse, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MassScaledImpulse, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ApplyRadialForceToActor(AActor* InActor, FVector Location, float Impulse, float MassScaledImpulse, float Radius, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bVelChange, float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplyRadialForceToActor", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Impulse, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MassScaledImpulse, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ApplyRadialForce(FVector Location, float Impulse, float MassScaledImpulse, float Radius, TEnumAsByte<ERadialImpulseFalloff> Falloff, bool bVelChange, float Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:ApplyRadialForce", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Impulse, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MassScaledImpulse, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<ERadialImpulseFalloff>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddVelocityTrackerTag(AActor* InTarget, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:AddVelocityTrackerTag", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static UVelocityTrackerComponent* AddVelocityTracker(AActor* Target, AActor* InInstigator, float InLifetime, bool InRemoveWhenStopped, bool InFalling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:AddVelocityTracker", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InLifetime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InRemoveWhenStopped, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InFalling, bool, 0x15)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UVelocityTrackerComponent*, 0x18)
        }
        static void AddDeflectionComponent(AActor* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:AddDeflectionComponent", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddCombatCursed(AActor* InTarget, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellHelper:AddCombatCursed", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SpellHelper")
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
