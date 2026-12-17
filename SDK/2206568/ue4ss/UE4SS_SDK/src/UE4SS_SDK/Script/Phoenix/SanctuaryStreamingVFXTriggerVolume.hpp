#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/IdentityParticleSystemsData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ParticleSystemsData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StreamingPlaceholderBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;
    class UNiagaraComponent;
    class UParticleSystemComponent;
    class UPrimitiveComponent;

    // Super Size: 0x260
    // Size: 0x458 (unaligned: 0x458, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryStreamingVFXTriggerVolume : public WSDK::AStreamingPlaceholderBase
    {
    public:
        // Properties.
        bool bAutoSwapWhenIdentityChanges{}; // 0x260
        uint8 padding_1[0x7]{}; // 0x261
        FIdentityParticleSystemsData IdentityParticleSystems{}; // 0x268
        FParticleSystemsData DefaultSystem{}; // 0x2B8
        FMulticastScriptDelegate OnPlayerOverlapStart{}; // 0x2D8
        FMulticastScriptDelegate OnPlayerOverlapEnd{}; // 0x2E8
        FMulticastScriptDelegate OnCameraOverlapStart{}; // 0x2F8
        FMulticastScriptDelegate OnCameraOverlapEnd{}; // 0x308
        FMulticastScriptDelegate OnMoveEmitters{}; // 0x318
        UBoxComponent* BoxComponent{}; // 0x328
        bool PlayerTriggers{}; // 0x330
        bool CameraTriggers{}; // 0x331
        uint8 padding_2[0x2]{}; // 0x332
        float OffsetAmount{}; // 0x334
        bool PlayerRelativeMovement{}; // 0x338
        uint8 padding_3[0x7]{}; // 0x339
        TArray<UParticleSystemComponent*> ParticleEffectsList{}; // 0x340
        TArray<UNiagaraComponent*> NiagaraEffectsList{}; // 0x350
        bool IsActivated{}; // 0x360
        uint8 padding_4[0xF7]{}; // 0x361

        // Functions.
        void OnParticleSystemFinished(UParticleSystemComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingVFXTriggerVolume:OnParticleSystemFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UParticleSystemComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapStart(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingVFXTriggerVolume:OnOverlapStart", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingVFXTriggerVolume:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnNiagaraFinished(UNiagaraComponent* PSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingVFXTriggerVolume:OnNiagaraFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(PSystem, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIdentityChanged(ESanctuaryIdentity OldIdentity, ESanctuaryIdentity NewIdentity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryStreamingVFXTriggerVolume:OnIdentityChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(OldIdentity, ESanctuaryIdentity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewIdentity, ESanctuaryIdentity, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
