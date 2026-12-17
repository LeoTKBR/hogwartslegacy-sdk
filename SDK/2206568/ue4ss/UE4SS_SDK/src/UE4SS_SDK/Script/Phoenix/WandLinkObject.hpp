#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/WandLinkStage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class AWandLinkProjectile;
    class UActorProvider;
    class UAkAudioEvent;
    class UCameraShakeBase;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UObject;
    class USceneRigPlayer;
    class UWandLinkKillBystander;

    // Super Size: 0x248
    // Size: 0x568 (unaligned: 0x568, alignment: 0x8)
    class RC_UE4SS_SDK_API AWandLinkObject : public WSDK::AActor
    {
    public:
        // Properties.
        UActorProvider* ProtagonistProvider{}; // 0x248
        UActorProvider* AntagonistProvider{}; // 0x250
        UActorProvider* TeleportLocation1{}; // 0x258
        UActorProvider* TeleportLocation2{}; // 0x260
        float UIRenderScale{}; // 0x268
        float DamageToPlayerOnFailPct{}; // 0x26C
        UNiagaraSystem* ProtagonistMuzzleFX{}; // 0x270
        UNiagaraSystem* ProtagonistProjectileFX{}; // 0x278
        TArray<UMultiFX2_Base*> ProtagonistBeamFX2{}; // 0x280
        UNiagaraSystem* ProtagonistNudgeFX{}; // 0x290
        UNiagaraSystem* ProtagonistSuccessFX{}; // 0x298
        UNiagaraSystem* AntagonistMuzzleFX{}; // 0x2A0
        UNiagaraSystem* AntagonistProjectileFX{}; // 0x2A8
        TArray<UMultiFX2_Base*> AntagonistBeamFX2{}; // 0x2B0
        UNiagaraSystem* AntagonistNudgeFX{}; // 0x2C0
        UNiagaraSystem* AntagonistSuccessFX{}; // 0x2C8
        TArray<UMultiFX2_Base*> BystanderBeamFX2{}; // 0x2D0
        float BystanderBeamTime{}; // 0x2E0
        uint8 padding_1[0x4]{}; // 0x2E4
        FGameplayTagContainer ZapBystanderMunitionTags{}; // 0x2E8
        float ZapForce{}; // 0x308
        float ZapMiscTimeMin{}; // 0x30C
        float ZapMiscTimeMax{}; // 0x310
        float ZapTerrainChance{}; // 0x314
        FVector2D ZapTerrainRange{}; // 0x318
        float ZapTerrainZ{}; // 0x320
        uint8 padding_2[0x4]{}; // 0x324
        UInteractionArchitectAsset* InitialClashMunitionDataAssets{}; // 0x328
        float InitialClashDistance_Close{}; // 0x330
        uint8 padding_3[0x4]{}; // 0x334
        FGameplayTagContainer InitialClashMunitionTags_Close{}; // 0x338
        float InitialClashForce_Close_Inner{}; // 0x358
        float InitialClashForce_Close_Outer{}; // 0x35C
        float InitialClashDamagePct_Close{}; // 0x360
        float InitialClashDistance_Med{}; // 0x364
        FGameplayTagContainer InitialClashMunitionTags_Med{}; // 0x368
        float InitialClashForce_Med_Inner{}; // 0x388
        float InitialClashForce_Med_Outer{}; // 0x38C
        float InitialClashDamagePct_Med{}; // 0x390
        float InitialClashDistance_Far{}; // 0x394
        FGameplayTagContainer InitialClashMunitionTags_Far{}; // 0x398
        float InitialClashForce_Far{}; // 0x3B8
        float InitialClashDamagePct_Far{}; // 0x3BC
        UNiagaraSystem* ClashVFX{}; // 0x3C0
        UAkAudioEvent* ClashStartSFXEvent{}; // 0x3C8
        UAkAudioEvent* LinkLoopSFXEvent{}; // 0x3D0
        UAkAudioEvent* LinkLoopEndSFXEvent{}; // 0x3D8
        UAkAudioEvent* LightningBoltSFXEvent{}; // 0x3E0
        UAkAudioEvent* ClashExplodeSFXEvent{}; // 0x3E8
        UAkAudioEvent* LightningBoltMotionFXEvent{}; // 0x3F0
        FName ProtagonistWandTipSocket{}; // 0x3F8
        FName AntagonistWandTipSocket{}; // 0x400
        float ProjectileSpeed{}; // 0x408
        uint8 padding_4[0x4]{}; // 0x40C
        TSubclassOf<UCameraShakeBase> ClashCameraShake{}; // 0x410
        TSubclassOf<AMunitionType_Base> KillBystandersMunition{}; // 0x418
        FPerPlatformInt SimpleBlowBystanders{}; // 0x420
        uint8 padding_5[0x4]{}; // 0x424
        TArray<FWandLinkStage> WandLinkStages{}; // 0x428
        TArray<AActor*> BlowBystanders{}; // 0x438
        TArray<UInteractionArchitectAsset*> LastMunitionDataAssets{}; // 0x448
        uint8 padding_6[0x38]{}; // 0x458
        TWeakObjectPtr<USceneRigPlayer> CurrentSceneRigPlayer{}; // 0x490
        AWandLinkProjectile* ProtagonistProjectile{}; // 0x498
        AWandLinkProjectile* AntagonistProjectile{}; // 0x4A0
        UNiagaraComponent* ProtagonistMuzzle{}; // 0x4A8
        UNiagaraComponent* AntagonistMuzzle{}; // 0x4B0
        UNiagaraComponent* VFXComponent{}; // 0x4B8
        UObject* LastCaller{}; // 0x4C0
        TArray<UWandLinkKillBystander*> KillBystanderArray{}; // 0x4C8
        uint8 padding_7[0x90]{}; // 0x4D8

        // Functions.
        void WandLinkStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:WandLinkStarted", 0)
            UE_CALL_FUNCTION()
        }
        void WandLinkInputSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:WandLinkInputSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void WandLinkInputFail()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:WandLinkInputFail", 0)
            UE_CALL_FUNCTION()
        }
        void WandLinkInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:WandLinkInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void WandLinkEnded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:WandLinkEnded", 0)
            UE_CALL_FUNCTION()
        }
        bool GetUIHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetUIHidden", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetProtagonist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetProtagonist", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        EWandLinkResult GetLethal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetLethal", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWandLinkResult, 0x0)
        }
        int32 GetCurrentStage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetCurrentStage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetCurrentRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetCurrentRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AActor* GetAntagonist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:GetAntagonist", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void Event_WandLinkSuspend(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkSuspend", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkSuccessFX(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkSuccessFX", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkStop(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkStop", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkStart(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkKillBystanders(UObject* Caller, float KillPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkKillBystanders", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(KillPct, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkInitialize(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkInitialize", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkGameOver(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkGameOver", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkForward(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkForward", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkFailFX(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkFailFX", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkDefend(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkDefend", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkBackward(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkBackward", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_WandLinkAdvanceStage(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_WandLinkAdvanceStage", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_TeleportLocation2(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_TeleportLocation2", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_TeleportLocation1(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WandLinkObject:Event_TeleportLocation1", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
