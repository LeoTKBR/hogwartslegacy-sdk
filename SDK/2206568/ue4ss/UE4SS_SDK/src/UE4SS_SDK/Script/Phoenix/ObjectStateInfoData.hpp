#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/CooldownPickupData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CooldownPickupImpulse.hpp>
#include <UE4SS_SDK/Script/Phoenix/HealingFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhysicsReactionGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AFieldSystemActor;
    class AMunitionType_Base;
    class UAkAudioEvent;
    class UCameraShakeBase;
    class UCurveFloat;
    class UDataTable;
    class UFieldSystem;
    class UGameplayPropertyMod;
    class UInteractionArchitectAsset;
    class UMaterialPropertyData;
    class UMultiFX2_Base;
    class UParticleSystem;
    class UStateEffectComponent;

    // Super Size: 0x30
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectStateInfoData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x30
        bool DebugObjectStateDiagnosis{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32
        TSubclassOf<AActor> ObjectStateDiagnosisActorClass{}; // 0x38
        float BumpSoundThreshold{}; // 0x40
        float ImpulseIgnoreThreshold{}; // 0x44
        uint8 padding_2[0x4]{}; // 0x48
        float RagdollImpulseIgnoreThreshold{}; // 0x4C
        uint8 padding_3[0x4]{}; // 0x50
        float ChaosImpulseMultiplier{}; // 0x54
        float ImpulseDamageDivider{}; // 0x58
        float ImpactDamageThreshold{}; // 0x5C
        float ObjectToCharacterVelocityThreshold{}; // 0x60
        float CharacterToCharacterVelocityThreshold{}; // 0x64
        float BecomeMovableDamageThreshold{}; // 0x68
        float BecomeMovableVelocityThreshold{}; // 0x6C
        float CharacterVelocityScale{}; // 0x70
        float CharacterDamageScale{}; // 0x74
        float CharacterToCharacterDamageScale{}; // 0x78
        uint8 padding_4[0x4]{}; // 0x7C
        FGameplayTagContainer CharacterCanBeDamagedStates{}; // 0x80
        FGameplayTagContainer CharacterCanDealDamageStates{}; // 0xA0
        float PlayerVelocityScale{}; // 0xC0
        float PlayerDamageScale{}; // 0xC4
        float LevelLoadedImpactIgnoreTime{}; // 0xC8
        float SpawnedImpactIgnoreTime{}; // 0xCC
        float ResetImpactIgnoreTime{}; // 0xD0
        float CharacterStaticPhysicsHitIgnoreTime{}; // 0xD4
        float OppugnoVelocityScale{}; // 0xD8
        float OppugnoLaunchAngleMax{}; // 0xDC
        float MaxMassDamagePercent{}; // 0xE0
        float MaxHealthDamagePercent{}; // 0xE4
        float MassContributionToDamage{}; // 0xE8
        float HighPostImpactVelocityThreshold{}; // 0xEC
        float DestroyedVelocityScaleXY{}; // 0xF0
        float DestroyedVelocityScaleZ{}; // 0xF4
        float DestroyedVelocityScaleMin{}; // 0xF8
        uint8 padding_5[0x4]{}; // 0xFC
        TArray<UMultiFX2_Base*> PhysicsHitFX2{}; // 0x100
        UInteractionArchitectAsset* PhysicsMunitionDataAsset{}; // 0x110
        FGameplayTag PhysicsMunitionTag{}; // 0x118
        float PhysicsFloorBounceDegreesFromVerticalThreshold{}; // 0x120
        float PhysicsWallBounceDegreesFromHorizontalThreshold{}; // 0x124
        float PhysicsWallBounceVelocityThreshold{}; // 0x128
        FGameplayTag PhysicsWallBounceMunitionTag{}; // 0x12C
        uint8 padding_6[0x4]{}; // 0x134
        TArray<FPhysicsReactionGroup> PhysicsHitArray{}; // 0x138
        float PhysicsHitFromAboveThreshold{}; // 0x148
        FGameplayTag PhysicsHitFromAboveMunitionTag{}; // 0x14C
        float PhysicsHitFromBelowThreshold{}; // 0x154
        FGameplayTag PhysicsHitFromBelowMunitionTag{}; // 0x158
        UInteractionArchitectAsset* DefaultMunitionDataAsset{}; // 0x160
        UInteractionArchitectAsset* SendMunitionDataAsset{}; // 0x168
        float MinDamageOnVelocityTrackedCollision{}; // 0x170
        float MaintainVelocityTime{}; // 0x174
        float AccioGroundHitZThreshold{}; // 0x178
        float AdditionalCommonBreakableCollisionDamage{}; // 0x17C
        float IgnoreFallDamageTimeAfterSpawn{}; // 0x180
        uint8 padding_7[0x4]{}; // 0x184
        UCurveFloat* CurveHeightDamage{}; // 0x188
        float VelocityTransferPercent{}; // 0x190
        float ImpactIngoreTime{}; // 0x194
        TSubclassOf<UCameraShakeBase> ImpactCameraShake{}; // 0x198
        float ImpactCameraShakeDamageThreshold{}; // 0x1A0
        float ImpactCameraShakeVelocityThreshold{}; // 0x1A4
        float ImpactCameraShakeInnerRadius{}; // 0x1A8
        float ImpactCameraShakeOuterRadius{}; // 0x1AC
        float ImpactCameraShakeFalloff{}; // 0x1B0
        float ImpactCameraShakeBaseDamage{}; // 0x1B4
        float ImpactCameraShakeScale{}; // 0x1B8
        float ImpactCameraShakeScaleMin{}; // 0x1BC
        float ImpactCameraShakeScaleMax{}; // 0x1C0
        uint8 padding_8[0x4]{}; // 0x1C4
        UAkAudioEvent* ImpactControllerVibration{}; // 0x1C8
        float VulnerableTagDamageScale{}; // 0x1D0
        float InReactionDamageIncrease{}; // 0x1D4
        float InReactionDamageMultiplier{}; // 0x1D8
        uint8 padding_9[0x4]{}; // 0x1DC
        UDataTable* ClassSizeData{}; // 0x1E0
        UParticleSystem* SteamEffectPS{}; // 0x1E8
        UInteractionArchitectAsset* FireDamageMunitionDataAsset{}; // 0x1F0
        FGameplayTagContainer FireDamageTags{}; // 0x1F8
        TSubclassOf<AMunitionType_Base> OnFireCharacterAOE{}; // 0x218
        float FireDamageFloorPercent{}; // 0x220
        uint8 padding_10[0x4]{}; // 0x224
        TArray<UMultiFX2_Base*> FrozenExtraDamageFX2{}; // 0x228
        float ActivateRange{}; // 0x238
        float DeactivateRange{}; // 0x23C
        UMaterialPropertyData* DefaultMaterialPropertyData{}; // 0x240
        TArray<TSubclassOf<AActor>> NoTrackingBaseClasses{}; // 0x248
        TSet<TSubclassOf<AActor>> NoTrackingActorClassSet{}; // 0x258
        TArray<TSubclassOf<UStateEffectComponent>> HealingRemoveEffects{}; // 0x2A8
        FGameplayTagContainer HealingRemoveGameplayStateTags{}; // 0x2B8
        TArray<FHealingFX> HealingFXArray{}; // 0x2D8
        float DamageInPiecesAmountMultiplier{}; // 0x2E8
        float DamageInPiecesMaxAmount{}; // 0x2EC
        float DamageInPiecesImpulseMax{}; // 0x2F0
        float DamageInPiecesImpulseMultiplier{}; // 0x2F4
        float DamageInPiecesHealthZeroScale{}; // 0x2F8
        float DamageInPiecesHealthZeroRadius{}; // 0x2FC
        float NearDeathKneelInvulnerableTime{}; // 0x300
        float KneelingHealth{}; // 0x304
        float NonCombatKneelingRecoveryTime{}; // 0x308
        float CreatureKneelingRecoveryTime{}; // 0x30C
        float RecoverHealthPercent{}; // 0x310
        uint8 padding_11[0x4]{}; // 0x314
        int64 TimeInInfirmary{}; // 0x318
        TSubclassOf<AActor> ProtectionActor{}; // 0x320
        TArray<UMultiFX2_Base*> BeamAwayFX2{}; // 0x328
        TArray<TSubclassOf<UStateEffectComponent>> KneelingRemoveEffects{}; // 0x338
        float DestroyImpulseMultiplier{}; // 0x348
        float DestroyImpulseMax{}; // 0x34C
        float DestroyNonSpellImpulseMultiplier{}; // 0x350
        float BreakMeshVelocityThreshold{}; // 0x354
        float BreakMeshVelocityMultiplier{}; // 0x358
        float DestroyCenterOfObjectRadius{}; // 0x35C
        float DestroyNonSpellRadius{}; // 0x360
        float LargeChunkThreshold{}; // 0x364
        float ThrowDeadCharacterThreshold{}; // 0x368
        float DestroyVelocityScale{}; // 0x36C
        TArray<TSubclassOf<UStateEffectComponent>> DestroyedTerminateStateEffects{}; // 0x370
        float OverkillPercent{}; // 0x380
        float PlayerOverkillPercent{}; // 0x384
        TSubclassOf<AActor> LootDropContainer{}; // 0x388
        TSubclassOf<AActor> LootDropContainerOnlyCoins{}; // 0x390
        FVector LootDropImpulse{}; // 0x398
        FVector LootDropAngularImpulse{}; // 0x3A4
        float DisableChunkTime{}; // 0x3B0
        float DisableChunkLinearSpeed{}; // 0x3B4
        float DisableChunkLinearSpeedFrameMultiplier{}; // 0x3B8
        float DisableChunkAngularSpeed{}; // 0x3BC
        float DisableChunkAngularSpeedFrameMultiplier{}; // 0x3C0
        int32 DisableChunkSlowFrames{}; // 0x3C4
        int32 DisableChunkAfterFrames{}; // 0x3C8
        uint8 padding_12[0x4]{}; // 0x3CC
        TSubclassOf<UCameraShakeBase> DestroyCameraShake{}; // 0x3D0
        float DestroyCameraShakeInnerRadius{}; // 0x3D8
        float DestroyCameraShakeOuterRadius{}; // 0x3DC
        float DestroyCameraShakeFalloff{}; // 0x3E0
        float DestroyCameraShakeBaseMass{}; // 0x3E4
        float DestroyCameraShakeScale{}; // 0x3E8
        float DestroyCameraShakeScaleMin{}; // 0x3EC
        float DestroyCameraShakeScaleMax{}; // 0x3F0
        uint8 padding_13[0x4]{}; // 0x3F4
        UAkAudioEvent* DestroyControllerVibration{}; // 0x3F8
        float CursedReflectedPercent{}; // 0x400
        float CursedDamageMultiplier{}; // 0x404
        float CursedDuration{}; // 0x408
        float LongTalentCursedDuration{}; // 0x40C
        TArray<UMultiFX2_Base*> CombatCursedActivateFX2{}; // 0x410
        TArray<UMultiFX2_Base*> CombatCursedFlairFX2{}; // 0x420
        UGameplayPropertyMod* CursedAllyDamageMod{}; // 0x430
        TArray<UMultiFX2_Base*> HiddenFX2{}; // 0x438
        float StartFastSpeed{}; // 0x448
        float EndFastSpeed{}; // 0x44C
        float TimeBeforeSlowSpeedCheckBegins{}; // 0x450
        float SlowSpeedThreshold{}; // 0x454
        int32 SlowFramesBeforeTrackingEnd{}; // 0x458
        uint8 padding_14[0x4]{}; // 0x45C
        UFieldSystem* AnchorFieldSystem{}; // 0x460
        TSubclassOf<AFieldSystemActor> AnchorFieldSystemClass{}; // 0x468
        TArray<FCooldownPickupData> CooldownPickupArray{}; // 0x470
        TArray<FCooldownPickupImpulse> CooldownPickupImpulseArray{}; // 0x480
        float CooldownPickupImpulseScaleLEnemy{}; // 0x490
        float CooldownPickupImpulseScaleXLEnemy{}; // 0x494
        float CooldownPickupLifetime{}; // 0x498
        float CooldownPickupTargetingTimeMin{}; // 0x49C
        float CooldownPickupTargetingTimeMax{}; // 0x4A0
        uint8 padding_15[0x4]{}; // 0x4A4

        // Functions.
    };


}
