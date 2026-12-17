#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Munitions/EPhysicsMunitionHitType.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIWeaponState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIWeapon_Event.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyWeaponEquip.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyWeaponTypeEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWeaponAttachmentTransformRules.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_WeaponAttackOverlapData.hpp>
#include <UE4SS_SDK/Script/Toolset/Tool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class AMunitionType_Physics;
    class APawn;
    class UEnemyCorruptionData;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class UPrimitiveComponent;
    class USceneComponent;

    // Super Size: 0x2E0
    // Size: 0x670 (unaligned: 0x670, alignment: 0x8)
    class RC_UE4SS_SDK_API AEnemyAIWeapon : public WSDK::ATool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> SuccessfulMeleeFx{}; // 0x2E0
        TArray<UMultiFX2_Base*> SuccessfulRangedFx{}; // 0x2F0
        TArray<UMultiFX2_Base*> BlockedMeleeFx{}; // 0x300
        TArray<UMultiFX2_Base*> RecoverLocFx{}; // 0x310
        FMultiFX2Handle RecoverFXHandle{}; // 0x320
        UEnemyCorruptionData* AggroCorruptionSettings{}; // 0x328
        UEnemyCorruptionData* AggroCorruptionInstance{}; // 0x330
        FGameplayTag AATag{}; // 0x338
        FGameplayTag AttackSelectionTag{}; // 0x340
        FVector AttachOffset{}; // 0x348
        FVector AttachRot{}; // 0x354
        FGameplayTagContainer IAApplyEquipedTagContainer{}; // 0x360
        FGameplayTagContainer IARemovedUnequipedTagContainer{}; // 0x380
        FGameplayTagContainer IAApplyUnequipedTagContainer{}; // 0x3A0
        FGameplayTagContainer IARemovedEquipedTagContainer{}; // 0x3C0
        FGameplayTagContainer AAApplyEquipedTagContainer{}; // 0x3E0
        FGameplayTagContainer AARemovedUnequipedTagContainer{}; // 0x400
        FGameplayTagContainer AAApplyUnequipedTagContainer{}; // 0x420
        FGameplayTagContainer AARemovedEquipedTagContainer{}; // 0x440
        float EquipApplyTagTime{}; // 0x460
        float ThrowSpeed{}; // 0x464
        bool bIgnoreGravityWhenThrown{}; // 0x468
        uint8 padding_1[0x3]{}; // 0x469
        float throwOffsetForward{}; // 0x46C
        float throwTargetHeightOffset{}; // 0x470
        FVector ThrowOrientRotDegrees{}; // 0x474
        FVector ThrowRotDegrees{}; // 0x480
        FVector ThrowMeshRotDegrees{}; // 0x48C
        FVector ProtegoRotDegrees{}; // 0x498
        float ProtegoBlockSpeed{}; // 0x4A4
        float ProtegoBounceBackSpeed{}; // 0x4A8
        float ProtegoDeflectSpeed{}; // 0x4AC
        float bProtegoConstrainDirToUp{}; // 0x4B0
        FVector DisarmRotDegrees{}; // 0x4B4
        FVector DisarmMaxVel{}; // 0x4C0
        FVector DisarmMinVel{}; // 0x4CC
        FVector DropMaxVel{}; // 0x4D8
        FVector DropMinVel{}; // 0x4E4
        FVector DeathMaxVel{}; // 0x4F0
        FVector DeathMinVel{}; // 0x4FC
        float impactFxMinRepeatTime{}; // 0x508
        bool bTerrainDestroysMunition{}; // 0x50C
        bool bAllowWeaponDeflection{}; // 0x50D
        bool bDestroyWeaponOnSuccessfulPhysicsMunitionHit{}; // 0x50E
        bool bForceLifetimeCountdownAfterRangedHit{}; // 0x50F
        EEnemyWeaponEquip EquipMode{}; // 0x510
        bool bCanSwitchOut{}; // 0x511
        EEnemyWeaponTypeEnum StoredWeaponTypeEnum{}; // 0x512
        uint8 padding_2[0x1]{}; // 0x513
        uint32 EquipPriority{}; // 0x514
        uint32 EquipWeight{}; // 0x518
        float weaponDamage{}; // 0x51C
        EWeaponAttachmentTransformRules AttachRule{}; // 0x520
        bool bPowerupEligible{}; // 0x521
        uint8 padding_3[0x2]{}; // 0x522
        float PowerupDamagePercent{}; // 0x524
        float PowerupTimeout{}; // 0x528
        bool bAllowSpellDeflection{}; // 0x52C
        bool bIsAShield{}; // 0x52D
        bool SpawnWithPhysics{}; // 0x52E
        bool bCanBeStored{}; // 0x52F
        bool bCanBeThrown{}; // 0x530
        bool bCanBeDisarmed{}; // 0x531
        bool bCanBeRecovered{}; // 0x532
        bool bJustHideForRecovery{}; // 0x533
        uint8 padding_4[0x8]{}; // 0x534
        float PostThrownLifetime{}; // 0x53C
        float PostDropLifetime{}; // 0x540
        float PostProtegoLifetime{}; // 0x544
        float LifetimeEndEvent{}; // 0x548
        bool bOnWall{}; // 0x54C
        uint8 padding_5[0x3]{}; // 0x54D
        TSubclassOf<AMunitionType_Base> MunitionActor{}; // 0x550
        FName MunitionImpactType{}; // 0x558
        FGameplayTagContainer MunitionTagContainer{}; // 0x560
        UInteractionArchitectAsset* MunitionDataAsset{}; // 0x580
        TSubclassOf<AMunitionType_Base> AOE1MunitionActor{}; // 0x588
        FName AOE1MunitionImpactType{}; // 0x590
        FGameplayTagContainer AOE1MunitionTagContainer{}; // 0x598
        UInteractionArchitectAsset* AOE1MunitionDataAsset{}; // 0x5B8
        AActor* AOE1TargetActor{}; // 0x5C0
        bool bAllowOverideAttackSocket{}; // 0x5C8
        bool bIsABlindManWeapon{}; // 0x5C9
        uint8 padding_6[0x6]{}; // 0x5CA
        FMulticastScriptDelegate WeaponEventDelegate{}; // 0x5D0
        FMulticastScriptDelegate Weapon_AnimEventDelegate{}; // 0x5E0
        uint8 padding_7[0x80]{}; // 0x5F0

        // Functions.
        void TrackPointsEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:TrackPointsEvent", 0)
            UE_CALL_FUNCTION()
        }
        void TrackPoints(FVector& InThrowLoc, FVector& InWieldLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:TrackPoints", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InThrowLoc, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InWieldLoc, FVector, 0xC)
        }
        void SetState(TEnumAsByte<EEnemyAIWeaponState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:SetState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EEnemyAIWeaponState::Type>, 0x0)
        }
        void RangedNotifyHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, FVector HitLocation, FVector HitNormal, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:RangedNotifyHit", 200)
            UE_COPY_PROPERTY_CUSTOM(MyComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSelfMoved, bool, 0x18)
            UE_COPY_VECTOR(HitLocation, 0x1C)
            UE_COPY_VECTOR(HitNormal, 0x28)
            UE_COPY_VECTOR(NormalImpulse, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x40)
        }
        void PoweredUpStopEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:PoweredUpStopEvent", 0)
            UE_CALL_FUNCTION()
        }
        void PoweredUpStartEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:PoweredUpStartEvent", 0)
            UE_CALL_FUNCTION()
        }
        bool OverlapAttackCapsule_New(USceneComponent* OverlappedComponent, AActor* OtherActor, USceneComponent* OtherComponent, FHitResult SweepResult, FHitResult& OutHitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:OverlapAttackCapsule_New", 297)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComponent, USceneComponent*, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SweepResult.FaceIndex, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SweepResult.Time, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SweepResult.Distance, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, SweepResult.Location, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, SweepResult.ImpactPoint, 0x18, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, SweepResult.normal, 0x18, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, SweepResult.ImpactNormal, 0x18, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, SweepResult.TraceStart, 0x18, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, SweepResult.TraceEnd, 0x18, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SweepResult.PenetrationDepth, 0x18, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, SweepResult.Item, 0x18, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, SweepResult.ElementIndex, 0x18, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, SweepResult.bBlockingHit, 0x18, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, SweepResult.bStartPenetrating, 0x18, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPhysicalMaterial>, SweepResult.PhysMaterial, 0x18, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, SweepResult.Actor, 0x18, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPrimitiveComponent>, SweepResult.Component, 0x18, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SweepResult.BoneName, 0x18, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SweepResult.MyBoneName, 0x18, 0x80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHitResult, FHitResult, 0xA0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x128)
        }
        bool OverlapAttackCapsule(AActor* InVictim, FHitResult InHitResult, FEnemy_WeaponAttackOverlapData& OutOverlapData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:OverlapAttackCapsule", 321)
            UE_COPY_PROPERTY_CUSTOM(InVictim, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InHitResult.FaceIndex, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.Time, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.Distance, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.Location, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.ImpactPoint, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, InHitResult.normal, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, InHitResult.ImpactNormal, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.TraceStart, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.TraceEnd, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.PenetrationDepth, 0x8, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InHitResult.Item, 0x8, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.ElementIndex, 0x8, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.bBlockingHit, 0x8, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.bStartPenetrating, 0x8, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPhysicalMaterial>, InHitResult.PhysMaterial, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, InHitResult.Actor, 0x8, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPrimitiveComponent>, InHitResult.Component, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InHitResult.BoneName, 0x8, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InHitResult.MyBoneName, 0x8, 0x80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOverlapData, FEnemy_WeaponAttackOverlapData, 0x90)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x140)
        }
        void OnMunitionImpact(AMunitionType_Base* MunitionInstance, FMunitionImpactData& MunitionImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:OnMunitionImpact", 248)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionImpactData, FMunitionImpactData, 0x8)
        }
        void OnMunitionDestroyed(AMunitionType_Base* InMunitionInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:OnMunitionDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(InMunitionInstance, AMunitionType_Base*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandlePhysicsMunitionHit(EPhysicsMunitionHitType PhysicsMunitionHitType, FHitResult HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:HandlePhysicsMunitionHit", 140)
            UE_COPY_PROPERTY_CUSTOM(PhysicsMunitionHitType, EPhysicsMunitionHitType, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, HitResult.FaceIndex, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HitResult.Time, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HitResult.Distance, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, HitResult.Location, 0x4, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, HitResult.ImpactPoint, 0x4, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, HitResult.normal, 0x4, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, HitResult.ImpactNormal, 0x4, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, HitResult.TraceStart, 0x4, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, HitResult.TraceEnd, 0x4, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, HitResult.PenetrationDepth, 0x4, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, HitResult.Item, 0x4, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, HitResult.ElementIndex, 0x4, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, HitResult.bBlockingHit, 0x4, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, HitResult.bStartPenetrating, 0x4, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPhysicalMaterial>, HitResult.PhysMaterial, 0x4, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, HitResult.Actor, 0x4, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPrimitiveComponent>, HitResult.Component, 0x4, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, HitResult.BoneName, 0x4, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, HitResult.MyBoneName, 0x4, 0x80)
            UE_CALL_FUNCTION()
        }
        FVector GetWieldImpactNormal(FVector& InNormal, AActor* InHitActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:GetWieldImpactNormal", 36)
            UE_COPY_PROPERTY_CUSTOM(InHitActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNormal, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        FVector GetThrowImpactNormal(FVector& InNormal, AActor* InHitActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:GetThrowImpactNormal", 36)
            UE_COPY_PROPERTY_CUSTOM(InHitActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNormal, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        TEnumAsByte<EEnemyAIWeaponState::Type> GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EEnemyAIWeaponState::Type>, 0x0)
        }
        AMunitionType_Physics* GetMunition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:GetMunition", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Physics*, 0x0)
        }
        AActor* GetAttackInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:GetAttackInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void ForceStoreWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:ForceStoreWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void FireWeaponAOEMunitionNew(TSubclassOf<AMunitionType_Base> InMunitionActor, AActor* TargetActor, FVector InLocation, UInteractionArchitectAsset* InMunitionDataAsset, FName InMunitionImpactType, FGameplayTagContainer InMunitionTagContainer, float AOEDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:FireWeaponAOEMunitionNew", 84)
            UE_COPY_PROPERTY_CUSTOM(InMunitionActor, TSubclassOf<AMunitionType_Base>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x8)
            UE_COPY_VECTOR(InLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAsset, UInteractionArchitectAsset*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InMunitionImpactType, FName, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x30, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AOEDamage, float, 0x50)
            UE_CALL_FUNCTION()
        }
        void FireWeaponAOEMunition(TSubclassOf<AMunitionType_Base> InMunitionActor, AActor* TargetActor, FVector InLocation, UInteractionArchitectAsset* InMunitionDataAsset, FName InMunitionImpactType, FGameplayTagContainer InMunitionTagContainer, float AOEDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:FireWeaponAOEMunition", 84)
            UE_COPY_PROPERTY_CUSTOM(InMunitionActor, TSubclassOf<AMunitionType_Base>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x8)
            UE_COPY_VECTOR(InLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAsset, UInteractionArchitectAsset*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InMunitionImpactType, FName, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.GameplayTags, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InMunitionTagContainer.ParentTags, 0x30, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AOEDamage, float, 0x50)
            UE_CALL_FUNCTION()
        }
        AMunitionType_Base* FireAtTarget(AActor* TargetPtr, APawn* WeaponOwnerPtr, float AccuracyOffset, float InDamage, float OverrideSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:FireAtTarget", 40)
            UE_COPY_PROPERTY_CUSTOM(TargetPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WeaponOwnerPtr, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AccuracyOffset, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(OverrideSpeed, float, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMunitionType_Base*, 0x20)
        }
        void EnableWeaponEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:EnableWeaponEffects", 0)
            UE_CALL_FUNCTION()
        }
        void EnableTrackPoints(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:EnableTrackPoints", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnablePhysicsSimEvent(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:EnablePhysicsSimEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* DoDisarmOnOwner(FVector HitDirection, AActor* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:DoDisarmOnOwner", 32)
            UE_COPY_VECTOR(HitDirection, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
        void DisableWeaponEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:DisableWeaponEffects", 0)
            UE_CALL_FUNCTION()
        }
        void BroadcastWeaponEvent(EEnemyAIWeapon_Event InEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:BroadcastWeaponEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InEvent, EEnemyAIWeapon_Event, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroadcastWeapon_AnimEvent(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon:BroadcastWeapon_AnimEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
