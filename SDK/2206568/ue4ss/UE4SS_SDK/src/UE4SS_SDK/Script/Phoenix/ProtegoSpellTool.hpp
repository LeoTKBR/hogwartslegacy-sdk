#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/ProtegoEffectsData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ProtegoLevelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class ASpellTool;
    class UAkAudioEvent;
    class UCameraShakeBase;
    class UCurveFloat;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class UPrimitiveComponent;

    // Super Size: 0x960
    // Size: 0xDB0 (unaligned: 0xDB0, alignment: 0x8)
    class RC_UE4SS_SDK_API AProtegoSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x960
        bool bAllowTick{}; // 0x961
        uint8 padding_1[0x6]{}; // 0x962
        TArray<FProtegoLevelData> LevelDataArray{}; // 0x968
        TSubclassOf<AActor> ProtegoActorClass{}; // 0x978
        TArray<TSubclassOf<ASpellTool>> IgnoreSpellList{}; // 0x980
        float MinimumObjectVelocity{}; // 0x990
        float DoubleHitIgnoreTime{}; // 0x994
        TArray<UMultiFX2_Base*> ProtegoActivateFX2{}; // 0x998
        TArray<UMultiFX2_Base*> ProtegoMuzzleLoopFX2{}; // 0x9A8
        float ProtegoLoopFxDelay{}; // 0x9B8
        float ProtegoLoopFxDelayAfterHit{}; // 0x9BC
        float MinActiveTimeToPlayDeactivate{}; // 0x9C0
        uint8 padding_2[0x4]{}; // 0x9C4
        TArray<UMultiFX2_Base*> ProtegoLoopFX2{}; // 0x9C8
        TArray<UMultiFX2_Base*> ProtegoWeakenFX2{}; // 0x9D8
        TMap<TSubclassOf<AMunitionType_Base>, FMultiFX> ProtegoSustainedLoopFXMap{}; // 0x9E8
        TMap<TSubclassOf<AMunitionType_Base>, FMultiFX> ProtegoSustainedEndFXMap{}; // 0xA38
        TArray<UMultiFX2_Base*> ProtegoDeactivateFX2{}; // 0xA88
        TArray<FProtegoEffectsData> DWShieldEffectData{}; // 0xA98
        TArray<UMultiFX2_Base*> ShieldHitFX2{}; // 0xAA8
        FGameplayTag ProtegoFaceOriginatorTag{}; // 0xAB8
        float NoDeactivateTime{}; // 0xAC0
        float SustainedBlastEndTime{}; // 0xAC4
        int32 PerfectBounceBackPercent{}; // 0xAC8
        int32 PerfectTargetEnemyPercent{}; // 0xACC
        int32 PerfectTargetObjectPercent{}; // 0xAD0
        int32 PerfectRandomPercent{}; // 0xAD4
        FGameplayTagContainer PerfectMunitionTagContainer{}; // 0xAD8
        UInteractionArchitectAsset* PerfectMunitionDataAsset{}; // 0xAF8
        FGameplayTagContainer PerfectAOEMunitionTagContainer{}; // 0xB00
        UInteractionArchitectAsset* PerfectAOEMunitionDataAsset{}; // 0xB20
        TArray<UMultiFX2_Base*> PerfectFX2{}; // 0xB28
        UAkAudioEvent* PerfectMotionFX{}; // 0xB38
        UCurveFloat* PerfectTimeDilationCurve{}; // 0xB40
        float PerfectDeflectDelay{}; // 0xB48
        int32 NormalBounceBackPercent{}; // 0xB4C
        int32 NormalTargetEnemyPercent{}; // 0xB50
        int32 NormalTargetObjectPercent{}; // 0xB54
        int32 NormalRandomPercent{}; // 0xB58
        uint8 padding_3[0x4]{}; // 0xB5C
        FGameplayTagContainer NormalMunitionTagContainer{}; // 0xB60
        UInteractionArchitectAsset* NormalMunitionDataAsset{}; // 0xB80
        UCurveFloat* NormalTimeDilationCurve{}; // 0xB88
        float NormalDeflectDelay{}; // 0xB90
        uint8 padding_4[0x4]{}; // 0xB94
        TArray<UMultiFX2_Base*> NormalFX2{}; // 0xB98
        UAkAudioEvent* NormalMotionFX{}; // 0xBA8
        TArray<UMultiFX2_Base*> FailedFX2{}; // 0xBB0
        float DeflectDistance{}; // 0xBC0
        float DeflectHalfAngleXY{}; // 0xBC4
        float DeflectLaunchAngle{}; // 0xBC8
        float DeflectDelay{}; // 0xBCC
        float ObjectDamageRandomBlock{}; // 0xBD0
        float DestroyedObjectBlockForce{}; // 0xBD4
        float PerkIncreasedDeflectionScale{}; // 0xBD8
        float PerkWeakessTime{}; // 0xBDC
        TArray<UMultiFX2_Base*> DeflectedMunitionFX2{}; // 0xBE0
        UAkAudioEvent* DeflectedMunitionMotionFX{}; // 0xBF0
        UAkAudioEvent* DeflectedCharacterMotionFX{}; // 0xBF8
        float DeflectedMaxCharacterDamage{}; // 0xC00
        float DeflectedMaxObjectDamage{}; // 0xC04
        float ShieldBreakDamageScale{}; // 0xC08
        FGameplayTag ShieldBreakTag{}; // 0xC0C
        uint8 padding_5[0x4]{}; // 0xC14
        TSubclassOf<UCameraShakeBase> CameraShake{}; // 0xC18
        float InnerRadius{}; // 0xC20
        float OuterRadius{}; // 0xC24
        float Falloff{}; // 0xC28
        uint8 bOrientShakeTowardsEpicenter : 1{}; // 0xC2C (0x1)
        uint8 padding_6 : 1{}; // 0xC2C (0x2)
        uint8 padding_7 : 1{}; // 0xC2C (0x4)
        uint8 padding_8 : 1{}; // 0xC2C (0x8)
        uint8 padding_9 : 1{}; // 0xC2C (0x10)
        uint8 padding_10 : 1{}; // 0xC2C (0x20)
        uint8 padding_11 : 1{}; // 0xC2C (0x40)
        uint8 padding_12 : 1{}; // 0xC2C (0x80)
        uint8 padding_13[0x3]{}; // 0xC2D
        float ProtegoMeleeCooldown{}; // 0xC30
        uint8 padding_14[0x4]{}; // 0xC34
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0xC38
        float DisabledProtegoTime{}; // 0xC40
        float InstantKillBounceChance{}; // 0xC44
        float InstantKillBounceAngle{}; // 0xC48
        float InstantKillBounceAngleVariance{}; // 0xC4C
        float InstantKillBounceDeflectionSpeedMultiplier{}; // 0xC50
        uint8 padding_15[0x4]{}; // 0xC54
        UAkAudioEvent* InstantKillAkEvent{}; // 0xC58
        float OppugnoObjectSpeed{}; // 0xC60
        float OppugnoObjectMaxWobble{}; // 0xC64
        float OppugnoObjectAwayRotSpeed{}; // 0xC68
        float OppugnoObjectRandLeftRightAngle{}; // 0xC6C
        float OppugnoMinAngle{}; // 0xC70
        float OppugnoMaxAngle{}; // 0xC74
        FMultiFX2Handle LoopDWFX2Handle{}; // 0xC78
        FMultiFX2Handle IntensityFXHandle2{}; // 0xC80
        FMultiFX2Handle ActivateDWFX2Handle{}; // 0xC88
        FMultiFX2Handle WandDWFX2Handle{}; // 0xC90
        FMultiFX2Handle ShieldHitFX2Handle{}; // 0xC98
        FName ShieldSkinEffectName{}; // 0xCA0
        AActor* ProtegoActor{}; // 0xCA8
        AMunitionType_Base* IgnoreMunition{}; // 0xCB0
        uint8 padding_16[0xF8]{}; // 0xCB8

        // Functions.
        bool WasParryAbilityEventSent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:WasParryAbilityEventSent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateShieldEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:UpdateShieldEffects", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOnProtegoEffects(bool bInShowActivateEffect, bool bInShowLoopEffect, int32 InEffectIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:TurnOnProtegoEffects", 8)
            UE_COPY_PROPERTY_CUSTOM(bInShowActivateEffect, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInShowLoopEffect, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InEffectIdx, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void TurnOffProtegoEffects(bool bInShowDeactivateEffect, int32 InEffectIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:TurnOffProtegoEffects", 8)
            UE_COPY_PROPERTY_CUSTOM(bInShowDeactivateEffect, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEffectIdx, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void StateChanged(bool bInHideShield)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:StateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHideShield, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartShieldSkinEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:StartShieldSkinEffects", 0)
            UE_CALL_FUNCTION()
        }
        void StartShieldEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:StartShieldEffects", 0)
            UE_CALL_FUNCTION()
        }
        void ShutOffProtegoTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:ShutOffProtegoTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        bool ShouldShieldBeOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:ShouldShieldBeOn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void QueueParryTimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:QueueParryTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ParryWindowStackChanged(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:ParryWindowStackChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDeflectedAttack(FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:OnDeflectedAttack", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x0)
        }
        bool IsDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:IsDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Hit(FHitResult& HitResult, AMunitionType_Base* MunitionInstance, AActor* HitObject, UPrimitiveComponent* OverlappedComp, bool bUnblockable, bool bOverlap, bool bMunitionImpact)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:Hit", 163)
            UE_COPY_PROPERTY_CUSTOM(MunitionInstance, AMunitionType_Base*, 0x88)
            UE_COPY_PROPERTY_CUSTOM(HitObject, AActor*, 0x90)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x98)
            UE_COPY_PROPERTY_CUSTOM(bUnblockable, bool, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(bOverlap, bool, 0xA1)
            UE_COPY_PROPERTY_CUSTOM(bMunitionImpact, bool, 0xA2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void HideProtego(bool bInHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:HideProtego", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetProtegoShieldIntensityValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:GetProtegoShieldIntensityValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AActor* GetProtegoActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:GetProtegoActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetLastInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:GetLastInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetAttackingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:GetAttackingActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void EndShieldSkinEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:EndShieldSkinEffects", 0)
            UE_CALL_FUNCTION()
        }
        void EndShieldEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:EndShieldEffects", 0)
            UE_CALL_FUNCTION()
        }
        bool CreateLinkToAttackingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ProtegoSpellTool:CreateLinkToAttackingActor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
