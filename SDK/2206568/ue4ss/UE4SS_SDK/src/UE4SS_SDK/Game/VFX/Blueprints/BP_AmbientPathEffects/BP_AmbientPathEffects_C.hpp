#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/VFX/Blueprints/E_InputSelection/E_InputSelection.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerVolume;
    class UAkAudioEvent;
    class UAkComponent;
    class UAnimatedLightComponent;
    class UBillboardComponent;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UParticleSystem;
    class UParticleSystemComponent;
    class UPointLightComponent;
    class USceneComponent;
    class USplineComponent;
    class UStaticMesh;
    class UStaticMeshComponent;
    class UTimelineComponent;

    // Super Size: 0x248
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AmbientPathEffects_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UAnimatedLightComponent* AnimatedLight{}; // 0x250
        UAkComponent* AkComponent{}; // 0x258
        UPointLightComponent* PointLight1{}; // 0x260
        UBillboardComponent* Billboard{}; // 0x268
        USceneComponent* DefaultSceneRoot{}; // 0x270
        float Timeline_1_NewTrack_0_398D182D492E4648424A52A1A4117CF4{}; // 0x278
        TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_398D182D492E4648424A52A1A4117CF4{}; // 0x27C
        uint8 padding_1[0x3]{}; // 0x27D
        UTimelineComponent* Timeline_1{}; // 0x280
        float DistanceLoadInArea{}; // 0x288
        float PlayRate{}; // 0x28C
        float EffectScale{}; // 0x290
        float MinTimerDelay{}; // 0x294
        float MaxTimerDelay{}; // 0x298
        uint8 padding_2[0x4]{}; // 0x29C
        TArray<int32> StopPointsOnSpline{}; // 0x2A0
        bool CanPlay{}; // 0x2B0
        uint8 padding_3[0x3]{}; // 0x2B1
        float AccumulatedTime{}; // 0x2B4
        float RandomTimer{}; // 0x2B8
        TEnumAsByte<E_InputSelection::Type> ETypeSelection{}; // 0x2BC
        uint8 padding_4[0x3]{}; // 0x2BD
        UNiagaraComponent* selectedNiagara{}; // 0x2C0
        UParticleSystemComponent* selectedCascade{}; // 0x2C8
        UStaticMeshComponent* selectedMesh{}; // 0x2D0
        UNiagaraSystem* NiagaraSystem{}; // 0x2D8
        UParticleSystem* ParticleSystem{}; // 0x2E0
        UStaticMesh* StaticMesh{}; // 0x2E8
        bool AutoPlay{}; // 0x2F0
        uint8 padding_5[0x7]{}; // 0x2F1
        ATriggerVolume* TriggerVolume{}; // 0x2F8
        TArray<USplineComponent*> SplineArray{}; // 0x300
        int32 numberofpaths{}; // 0x310
        int32 ChosenPath{}; // 0x314
        bool overwrittensplines{}; // 0x318
        uint8 padding_6[0x3]{}; // 0x319
        float OriginalPlayrate{}; // 0x31C
        bool PointLightTurnedOn{}; // 0x320
        bool PlayOnlyOnce{}; // 0x321
        bool LoopFinished{}; // 0x322
        uint8 padding_7[0x1]{}; // 0x323
        float LightIntensity{}; // 0x324
        bool MoveBasedOnPlayerVicinity{}; // 0x328
        bool PlayerInteraction{}; // 0x329
        uint8 padding_8[0x2]{}; // 0x32A
        float StopPointProximity{}; // 0x32C
        UAkAudioEvent* AkEvent{}; // 0x330
        float Distance{}; // 0x338
        float TriggerDistance{}; // 0x33C
        FVector AkComponentLocation{}; // 0x340
        FVector OldAkComponentLocation{}; // 0x34C
        float TriggerSpeed{}; // 0x358
        bool AudioOnlyOnce{}; // 0x35C
        bool IsEventPlaying{}; // 0x35D
        bool initialTrigger{}; // 0x35E
        bool SetNiagaraSpawnAmount{}; // 0x35F
        int32 SpawnAmount{}; // 0x360
        float TickDistance{}; // 0x364

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:Timeline_1__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:Timeline_1__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnParticles()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:SpawnParticles", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TriggerVolume_K2Node_ComponentBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:BndEvt__TriggerVolume_K2Node_ComponentBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TriggerVolume_K2Node_ComponentBoundEvent_3_ActorEndOverlapSignature__DelegateSignature(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:BndEvt__TriggerVolume_K2Node_ComponentBoundEvent_3_ActorEndOverlapSignature__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CheckIfParticlesCanBePlayed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:CheckIfParticlesCanBePlayed", 0)
            UE_CALL_FUNCTION()
        }
        void CheckIfSFXCanBePlayed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:CheckIfSFXCanBePlayed", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_AmbientPathEffects(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Blueprints/BP_AmbientPathEffects.BP_AmbientPathEffects_C:ExecuteUbergraph_BP_AmbientPathEffects", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
