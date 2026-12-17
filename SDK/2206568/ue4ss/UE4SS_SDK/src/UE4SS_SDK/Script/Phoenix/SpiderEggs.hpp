#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioEvent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpiderTypeEnum.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class APerceptionPointArea;
    class ASpiderEggs;
    class UAkAudioEvent;
    class UAkComponent;
    class UArrowComponent;
    class UCognitionStimuliSourceComponent;
    class UEnemyStateComponent;
    class UInteractionArchitectAsset;
    class UInterface;
    class ULootDropComponent;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x10)
    class RC_UE4SS_SDK_API ASpiderEggs : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_SpiderEggs_A_Broken{}; // 0x248
        USkeletalMeshComponent* SK_SpiderEggs_01{}; // 0x250
        USphereComponent* ActivationRadiusSphere{}; // 0x258
        USphereComponent* ProximitySphere{}; // 0x260
        USphereComponent* StealthActivationSphere{}; // 0x268
        UParticleSystemComponent* LitFlames{}; // 0x270
        UParticleSystemComponent* VFX_P_Spider_Pro_Impact_Ground_2{}; // 0x278
        UAkComponent* Ak_BP_SpiderEggs{}; // 0x280
        UStaticMeshComponent* Base{}; // 0x288
        UArrowComponent* SpawnAngle{}; // 0x290
        UParticleSystemComponent* SacFire{}; // 0x298
        UNiagaraComponent* IncendioFire{}; // 0x2A0
        ULootDropComponent* LootDrop{}; // 0x2A8
        UEnemyStateComponent* EnemyState{}; // 0x2B0
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x2B8
        bool bIsActive{}; // 0x2C0
        bool bIsBreathing{}; // 0x2C1
        bool bIsPulsing{}; // 0x2C2
        bool bIsOnfire{}; // 0x2C3
        bool bWasKilledByFire{}; // 0x2C4
        bool bIsFrozen{}; // 0x2C5
        bool bIsArrested{}; // 0x2C6
        bool bWasKilled{}; // 0x2C7
        bool bHeavyBlow{}; // 0x2C8
        bool bFireJustStarted{}; // 0x2C9
        bool bAlertProcessed{}; // 0x2CA
        uint8 padding_1[0x1]{}; // 0x2CB
        float mBreathStartTime{}; // 0x2CC
        TArray<AActor*> mActorsInRadius{}; // 0x2D0
        float mActivationRadius{}; // 0x2E0
        float mStealthActivationRadius{}; // 0x2E4
        float mBurstTime{}; // 0x2E8
        float mBurstDelay{}; // 0x2EC
        uint8 padding_2[0x38]{}; // 0x2F0
        TArray<ASpiderEggs*> mNearbyEggsForAlert{}; // 0x328
        float mNearEggAlertRadius{}; // 0x338
        float mNearEggAlertTime{}; // 0x33C
        float mNearEggAlertDelay{}; // 0x340
        uint8 padding_3[0x4]{}; // 0x344
        TArray<ASpiderEggs*> mProximityEggs{}; // 0x348
        float mProximityRadius{}; // 0x358
        float mForceBurstTime{}; // 0x35C
        float mForceBurstDelay{}; // 0x360
        uint8 padding_4[0x4]{}; // 0x364
        FTimerHandle mForceBurstHandle{}; // 0x368
        FVector2D mSpiderSpawnRange{}; // 0x370
        float mExplodeDamage{}; // 0x378
        float mExplodeRadius{}; // 0x37C
        float mDamageDelay{}; // 0x380
        FVector mInitialScale{}; // 0x384
        uint8 padding_5[0x18]{}; // 0x390
        bool bAllowDebug{}; // 0x3A8
        bool bHideBase{}; // 0x3A9
        bool bIsBurst{}; // 0x3AA
        bool bSpawnSpidersOnExplode{}; // 0x3AB
        bool bSpawnWhenHit{}; // 0x3AC
        bool bIgnoreTriggerSphere{}; // 0x3AD
        ESpiderTypeEnum mSpidersToSpawn{}; // 0x3AE
        uint8 padding_6[0x1]{}; // 0x3AF
        float mSpawnAngleSpread{}; // 0x3B0
        float mSpawnLandDistance{}; // 0x3B4
        bool bSpawnLootOnExplode{}; // 0x3B8
        uint8 padding_7[0x3]{}; // 0x3B9
        float mLootChance{}; // 0x3BC
        FTransform mSpawnTransform{}; // 0x3C0
        float mDamageAmount{}; // 0x3F0
        float mFireLifetime{}; // 0x3F4
        float mFireDamage{}; // 0x3F8
        float mBreathingAnimSpeed{}; // 0x3FC
        float mPulsingAnimSpeed{}; // 0x400
        float mAsyncLoadRadius{}; // 0x404
        TSoftClassPtr<AActor> mST_Woodlouse_Class{}; // 0x408
        TSoftClassPtr<AActor> mST_Venomous_Class{}; // 0x430
        TSoftClassPtr<AActor> mST_Luminous_Class{}; // 0x458
        TSoftObjectPtr<UAkAudioEvent> mAkEvent_ExplodeRef{}; // 0x480
        TSoftObjectPtr<UNiagaraSystem> mNiagara_HeavyFireBurstEffectRef{}; // 0x4A8
        TSoftObjectPtr<UNiagaraSystem> mNiagara_FirePopEffectRef{}; // 0x4D0
        TSoftObjectPtr<UNiagaraSystem> mNiagara_FrozenBurstEffectRef{}; // 0x4F8
        TSoftObjectPtr<UNiagaraSystem> mNiagara_DamagedEffectRef{}; // 0x520
        TArray<UInteractionArchitectAsset*> mFireDamageMunitions{}; // 0x548
        TSubclassOf<UInterface> mExplodeIgnoreInterface{}; // 0x558
        TSubclassOf<AMunitionType_Base> mExplodeMunition{}; // 0x560
        TArray<APerceptionPointArea*> StayInVolumeList{}; // 0x568
        bool bCanRemoveStayInVolumes{}; // 0x578
        uint8 padding_8[0x3]{}; // 0x579
        float StayInRadius{}; // 0x57C
        float StayInVolumeTeleportTimeout{}; // 0x580
        bool bStayInVolumeOffNavTeleport{}; // 0x584
        uint8 padding_9[0xB]{}; // 0x585
        UAkAudioEvent* mAkEvent_Explode{}; // 0x590
        UNiagaraSystem* mNiagara_HeavyFireBurstEffect{}; // 0x598
        UNiagaraSystem* mNiagara_FirePopEffect{}; // 0x5A0
        UNiagaraSystem* mNiagara_FrozenBurstEffect{}; // 0x5A8
        UNiagaraSystem* mNiagara_DamagedEffect{}; // 0x5B0
        uint8 padding_10[0x8]{}; // 0x5B8

        // Functions.
        void OnStopPulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnStopPulse", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartPulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnStartPulse", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd_StealthActivationSphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapEnd_StealthActivationSphere", 28)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd_ProximitySphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapEnd_ProximitySphere", 28)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd_ActivationSphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapEnd_ActivationSphere", 28)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin_StealthActivationSphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapBegin_StealthActivationSphere", 168)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnOverlapBegin_ProximitySphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapBegin_ProximitySphere", 168)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnOverlapBegin_ActivationSphere(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnOverlapBegin_ActivationSphere", 168)
            UE_COPY_PROPERTY_CUSTOM(HitComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnBurst()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:OnBurst", 0)
            UE_CALL_FUNCTION()
        }
        void _UpdateObjectState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_UpdateObjectState", 0)
            UE_CALL_FUNCTION()
        }
        void _StopPulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopPulse", 0)
            UE_CALL_FUNCTION()
        }
        void _StopMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopMotion", 0)
            UE_CALL_FUNCTION()
        }
        void _StopForceBurstDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopForceBurstDelay", 0)
            UE_CALL_FUNCTION()
        }
        void _StopFireLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopFireLight", 0)
            UE_CALL_FUNCTION()
        }
        void _StopFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopFire", 0)
            UE_CALL_FUNCTION()
        }
        void _StopExplodeDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopExplodeDelay", 0)
            UE_CALL_FUNCTION()
        }
        void _StopBreathing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopBreathing", 0)
            UE_CALL_FUNCTION()
        }
        void _StopAlertDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StopAlertDelay", 0)
            UE_CALL_FUNCTION()
        }
        void _StartTimerDelays()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartTimerDelays", 0)
            UE_CALL_FUNCTION()
        }
        void _StartPulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartPulse", 0)
            UE_CALL_FUNCTION()
        }
        void _StartMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartMotion", 0)
            UE_CALL_FUNCTION()
        }
        void _StartForceBurstDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartForceBurstDelay", 0)
            UE_CALL_FUNCTION()
        }
        void _StartFireLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartFireLight", 0)
            UE_CALL_FUNCTION()
        }
        void _StartExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartExplode", 0)
            UE_CALL_FUNCTION()
        }
        void _StartBurst()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartBurst", 0)
            UE_CALL_FUNCTION()
        }
        void _StartBreathing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_StartBreathing", 0)
            UE_CALL_FUNCTION()
        }
        void _SpawnLoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_SpawnLoot", 0)
            UE_CALL_FUNCTION()
        }
        void _SpawnEnemies()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_SpawnEnemies", 0)
            UE_CALL_FUNCTION()
        }
        void _SetupParamsForSpawnType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_SetupParamsForSpawnType", 0)
            UE_CALL_FUNCTION()
        }
        void _ResumePulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ResumePulse", 0)
            UE_CALL_FUNCTION()
        }
        void _ResumeMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ResumeMotion", 0)
            UE_CALL_FUNCTION()
        }
        void _ResumeBreathing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ResumeBreathing", 0)
            UE_CALL_FUNCTION()
        }
        bool _RemoveActorInRadius(AActor* InActor, bool RemoveAll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_RemoveActorInRadius", 10)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RemoveAll, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void _PropagateFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PropagateFire", 0)
            UE_CALL_FUNCTION()
        }
        void _PrintDebug(FString& Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PrintDebug", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void _PlayExplodeEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PlayExplodeEffects", 0)
            UE_CALL_FUNCTION()
        }
        void _PlayDamagedEffects(float InDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PlayDamagedEffects", 4)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void _PausePulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PausePulse", 0)
            UE_CALL_FUNCTION()
        }
        void _PauseMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PauseMotion", 0)
            UE_CALL_FUNCTION()
        }
        void _PauseBreathing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_PauseBreathing", 0)
            UE_CALL_FUNCTION()
        }
        void _LightFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_LightFire", 0)
            UE_CALL_FUNCTION()
        }
        bool _IsPausedBySpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_IsPausedBySpell", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void _HideEggSacMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_HideEggSacMesh", 0)
            UE_CALL_FUNCTION()
        }
        void _HideBaseMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_HideBaseMesh", 0)
            UE_CALL_FUNCTION()
        }
        void _HeavyBlowExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_HeavyBlowExplode", 0)
            UE_CALL_FUNCTION()
        }
        bool _HasActorsInRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_HasActorsInRadius", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void _ForceBurstStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ForceBurstStart", 0)
            UE_CALL_FUNCTION()
        }
        void _ForceBurst()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ForceBurst", 0)
            UE_CALL_FUNCTION()
        }
        void _FireTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_FireTick", 0)
            UE_CALL_FUNCTION()
        }
        void _Fire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_Fire", 0)
            UE_CALL_FUNCTION()
        }
        FTransform _FindValidEnemySpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_FindValidEnemySpawn", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        void _Explode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_Explode", 0)
            UE_CALL_FUNCTION()
        }
        void _DoDamageOnExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_DoDamageOnExplode", 0)
            UE_CALL_FUNCTION()
        }
        void _DoDamageFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_DoDamageFire", 0)
            UE_CALL_FUNCTION()
        }
        void _CancelExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_CancelExplode", 0)
            UE_CALL_FUNCTION()
        }
        void _CallDispatcher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_CallDispatcher", 0)
            UE_CALL_FUNCTION()
        }
        void _AlertNearby()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_AlertNearby", 0)
            UE_CALL_FUNCTION()
        }
        bool _AddActorInRadius(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_AddActorInRadius", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void _ActivateObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpiderEggs:_ActivateObject", 0)
            UE_CALL_FUNCTION()
        }
    };


}
