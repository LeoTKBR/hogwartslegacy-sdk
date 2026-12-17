#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DevilsSnareInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/DevilsSnareLumosReact.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDevilsSnareState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;
    class UCurveFloat;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class UPrimitiveComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADevilsSnare : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMeshComponent{}; // 0x248
        TArray<FDevilsSnareInfo> DevilsSnareInfo{}; // 0x250
        int32 TypeIndex{}; // 0x260
        bool bCanAffectPlayer{}; // 0x264
        bool bStartsHidden{}; // 0x265
        uint8 padding_1[0x2]{}; // 0x266
        float DamagePerSecond{}; // 0x268
        float RecoilPercentForLumos{}; // 0x26C
        TArray<FDevilsSnareLumosReact> RecoilForLumos{}; // 0x270
        float RecoilPercentForIncendio{}; // 0x280
        float RecoilPercentForConfringo{}; // 0x284
        float RecoilPercentForAvadaKedavra{}; // 0x288
        float FireRecoilDistance{}; // 0x28C
        float GrowBackSpeed{}; // 0x290
        float RevealTime{}; // 0x294
        float TimeBeforeRegrowing{}; // 0x298
        float IncreaseRadiusForLightAndFireCheck{}; // 0x29C
        FGameplayTagContainer ReactionTags{}; // 0x2A0
        TArray<UInteractionArchitectAsset*> ReactionInteractionArchitectAssets{}; // 0x2C0
        float DodgeInterpolatePercent{}; // 0x2D0
        float MinPlayerSpeed{}; // 0x2D4
        UCurveFloat* CurvePlayerSpeedReductionPerSecond{}; // 0x2D8
        bool PlayerDiesOnMinSpeedReached{}; // 0x2E0
        uint8 padding_2[0x7]{}; // 0x2E1
        TArray<UMultiFX2_Base*> AffectedFX2{}; // 0x2E8
        float CurrentPercent{}; // 0x2F8
        EDevilsSnareState CurrentState{}; // 0x2FC
        uint8 padding_3[0x3]{}; // 0x2FD
        float ActualGrowthPercent{}; // 0x300
        bool bPlayerIsUsingLumos{}; // 0x304
        uint8 padding_4[0x3]{}; // 0x305
        TArray<AActor*> ActorsInArea{}; // 0x308
        TArray<AActor*> ActorsInAreaForLightAndFire{}; // 0x318
        FMulticastScriptDelegate GrowthUpdatedEvent{}; // 0x328
        FMulticastScriptDelegate DamageDealtEvent{}; // 0x338
        USphereComponent* LightAndFireCheckVolumeComponent{}; // 0x348
        UBoxComponent* AreaOfEffectVolumeComponent{}; // 0x350
        uint8 padding_5[0x4C]{}; // 0x358
        bool bOverrideBounds{}; // 0x3A4
        uint8 padding_6[0x33]{}; // 0x3A5

        // Functions.
        void UpdateMeshMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:UpdateMeshMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void StopRecoiling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:StopRecoiling", 0)
            UE_CALL_FUNCTION()
        }
        void StartRecoil(float RecoilPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:StartRecoil", 4)
            UE_COPY_PROPERTY_CUSTOM(RecoilPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reveal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:Reveal", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerLumosStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:PlayerLumosStart", 0)
            UE_CALL_FUNCTION()
        }
        void PlayerLumosEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:PlayerLumosEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEndForLightAndFire(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:OnOverlapEndForLightAndFire", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBeginForLightAndFire(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:OnOverlapBeginForLightAndFire", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void HitBySpell(float RecoilPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:HitBySpell", 4)
            UE_COPY_PROPERTY_CUSTOM(RecoilPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DodgeStop(AActor* InPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:DodgeStop", 8)
            UE_COPY_PROPERTY_CUSTOM(InPlayer, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DelayedSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DevilsSnare:DelayedSetup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
