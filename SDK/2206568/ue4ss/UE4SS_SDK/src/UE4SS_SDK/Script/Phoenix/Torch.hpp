#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>
#include <UE4SS_SDK/Script/Engine/WCullingPlane.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UAkComponent;
    class UAnimatedLightComponent;
    class UDayNightLocalLightControllerComponent;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UObjectStateComponent;
    class UObjectStateInfo;
    class UPointLightComponent;
    class UPrimitiveComponent;
    class USphereComponent;
    class USpotLightComponent;
    class UStaticMeshComponent;
    class UTexture;
    class UTimelineComponent;

    // Super Size: 0x258
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API ATorch : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        bool bStartLit{}; // 0x258
        bool bUseMesh{}; // 0x259
        bool bSimulatePhysics{}; // 0x25A
        bool bStartAsleep{}; // 0x25B
        bool bTargetable{}; // 0x25C
        uint8 padding_1[0x3]{}; // 0x25D
        FLinearColor LightColor{}; // 0x260
        bool bLightTemperature{}; // 0x270
        uint8 padding_2[0x3]{}; // 0x271
        float LightTemperature{}; // 0x274
        bool bPropagate{}; // 0x278
        bool bCustomPropagateRadius{}; // 0x279
        uint8 padding_3[0x2]{}; // 0x27A
        float CustomPropagateRadius{}; // 0x27C
        bool bReceiveSequentialLighting{}; // 0x280
        bool bSendSequentialLighting{}; // 0x281
        uint8 padding_4[0x2]{}; // 0x282
        float SequentialLightSpreadRadius{}; // 0x284
        bool bLightProxPlayer{}; // 0x288
        uint8 padding_5[0x3]{}; // 0x289
        float ProxToPlayer{}; // 0x28C
        bool bAncientMagic{}; // 0x290
        bool bExternalBoiler{}; // 0x291
        bool bCastShadow{}; // 0x292
        bool bCastVolumetricShadow{}; // 0x293
        bool bCastShadowOnlyFromStaticObjects{}; // 0x294
        ELightUnits PointLightUnit{}; // 0x295
        uint8 padding_6[0x2]{}; // 0x296
        float PointLightIntensity{}; // 0x298
        float PointLightOffIntensity{}; // 0x29C
        float CustomLightRadius{}; // 0x2A0
        float SourceRadius_PL{}; // 0x2A4
        float ShadowResolution_PL{}; // 0x2A8
        float ContactShadowLength_PL{}; // 0x2AC
        float MSRShadowCaster_PL{}; // 0x2B0
        float VolumetricScattering_PL{}; // 0x2B4
        float IndirectLighting_PL{}; // 0x2B8
        float MinDistance_PL{}; // 0x2BC
        float MaxDrawDistance_PL{}; // 0x2C0
        bool bCustomLightPosition{}; // 0x2C4
        uint8 padding_7[0x3]{}; // 0x2C5
        FVector CustomLightPosition{}; // 0x2C8
        bool bCustomLightRotation{}; // 0x2D4
        uint8 padding_8[0x3]{}; // 0x2D5
        FRotator CustomLightRotation{}; // 0x2D8
        bool bUseLightTexture{}; // 0x2E4
        uint8 padding_9[0x3]{}; // 0x2E5
        UTexture* LightTexture{}; // 0x2E8
        TArray<FWCullingPlane> CullingPlanes{}; // 0x2F0
        bool bSpotlight{}; // 0x300
        bool bSpotlightShadow{}; // 0x301
        bool bSpotlightVolumetricShadow{}; // 0x302
        bool bSpotlightCastShadowOnlyFromStaticObjects{}; // 0x303
        ELightUnits SpotlightUnit{}; // 0x304
        uint8 padding_10[0x3]{}; // 0x305
        float SpotlightIntensity{}; // 0x308
        float AttenuationRadius_SL{}; // 0x30C
        float SourceRadius_SL{}; // 0x310
        float ShadowResolution_SL{}; // 0x314
        float ShadowBias_SL{}; // 0x318
        float ShadowSlopeBias_SL{}; // 0x31C
        float InnerConeAngle{}; // 0x320
        float OuterConeAngle{}; // 0x324
        float ContactShadowLength_SL{}; // 0x328
        float MSRShadowCaster_SL{}; // 0x32C
        float VolumetricScattering_SL{}; // 0x330
        float IndirectLighting_SL{}; // 0x334
        float MaxDrawDistance_SL{}; // 0x338
        FVector SpotlightLocation{}; // 0x33C
        FRotator SpotlightRotation{}; // 0x348
        bool bUseLightTexture_SL{}; // 0x354
        uint8 padding_11[0x3]{}; // 0x355
        UTexture* SpotlightTexture{}; // 0x358
        TArray<FWCullingPlane> SpotlightCullingPlanes{}; // 0x360
        bool bIndirectLight{}; // 0x370
        ELightUnits IndirectLightUnit{}; // 0x371
        uint8 padding_12[0x2]{}; // 0x372
        float IndirectIntensity{}; // 0x374
        float CustomLightRadius_IL{}; // 0x378
        float MaxDrawDistance_IL{}; // 0x37C
        bool bCustomFireParticle{}; // 0x380
        uint8 padding_13[0x7]{}; // 0x381
        UNiagaraSystem* CustomFireParticle{}; // 0x388
        FTransform CustomParticleTransform{}; // 0x390
        float WaveSpeed1{}; // 0x3C0
        float WaveSpeed2{}; // 0x3C4
        float MinIntensity{}; // 0x3C8
        float IntensityNoiseSpeed{}; // 0x3CC
        float IntensityNoiseFactor{}; // 0x3D0
        bool bDayNightModulate{}; // 0x3D4
        uint8 padding_14[0x3]{}; // 0x3D5
        float DayIntensityMod{}; // 0x3D8
        FLinearColor DayColorMod{}; // 0x3DC
        float NightIntensityMod{}; // 0x3EC
        FLinearColor NightColorMod{}; // 0x3F0
        UStaticMeshComponent* TorchMeshComp{}; // 0x400
        UPointLightComponent* PointLightComp{}; // 0x408
        USpotLightComponent* SpotLightComp{}; // 0x410
        UPointLightComponent* IndirectLightComp{}; // 0x418
        UAnimatedLightComponent* AnimatedLightComp{}; // 0x420
        UDayNightLocalLightControllerComponent* LightControllerComp{}; // 0x428
        UAkComponent* AkComp{}; // 0x430
        UNiagaraComponent* ParticleComp{}; // 0x438
        USphereComponent* PropagateSphere{}; // 0x440
        USphereComponent* ProximitySphere{}; // 0x448
        UTimelineComponent* LightLerp_Timeline{}; // 0x450
        UAkAudioEvent* Ak_Light{}; // 0x458
        UAkAudioEvent* Ak_Extinguish{}; // 0x460
        bool bIsLit{}; // 0x468
        bool bLightTick{}; // 0x469
        bool bMovable{}; // 0x46A
        bool bCanSound{}; // 0x46B
        FVector FlameLocation{}; // 0x46C
        uint8 padding_15[0x8]{}; // 0x478
        FTransform DPC_InitialTransform{}; // 0x480
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes{}; // 0x4B0
        TArray<AActor*> PropagateObjects{}; // 0x4C0
        UObjectStateInfo* TorchObjectState{}; // 0x4D0
        ELightUnits PreviousPLUnit{}; // 0x4D8
        ELightUnits PreviousSLUnit{}; // 0x4D9
        ELightUnits PreviousILUnit{}; // 0x4DA
        uint8 padding_16[0x5]{}; // 0x4DB
        TArray<TSoftObjectPtr<UNiagaraSystem>> FireSystems{}; // 0x4E0
        TArray<TSoftObjectPtr<UNiagaraSystem>> PhysicsFireSystems{}; // 0x4F0
        uint8 padding_17[0x10]{}; // 0x500

        // Functions.
        bool TorchSetup(UObjectStateComponent* i_ObjectStateComp, UTimelineComponent* i_Timeline, UNiagaraComponent* i_FireParticle, USphereComponent* i_PropagateTrigger, UAkComponent* i_AkComp, UAnimatedLightComponent* i_AnimatedLight, UPointLightComponent* i_PL, USpotLightComponent* i_SL, UPointLightComponent* i_IL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:TorchSetup", 73)
            UE_COPY_PROPERTY_CUSTOM(i_ObjectStateComp, UObjectStateComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_Timeline, UTimelineComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(i_FireParticle, UNiagaraComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(i_PropagateTrigger, USphereComponent*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_AkComp, UAkComponent*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(i_AnimatedLight, UAnimatedLightComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(i_PL, UPointLightComponent*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(i_SL, USpotLightComponent*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(i_IL, UPointLightComponent*, 0x40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        void TorchGetNormalizedTime(float& NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:TorchGetNormalizedTime", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalizedTime, float, 0x0)
        }
        void StopLerp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:StopLerp", 0)
            UE_CALL_FUNCTION()
        }
        void StartLight(bool bLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:StartLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bLerp, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ShouldStartLit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ShouldStartLit", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetUpLights(UPointLightComponent* curPL, USpotLightComponent* curSL, UPointLightComponent* curIL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:SetUpLights", 24)
            UE_COPY_PROPERTY_CUSTOM(curPL, UPointLightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(curSL, USpotLightComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(curIL, UPointLightComponent*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetOnFire(bool bOnFire)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:SetOnFire", 1)
            UE_COPY_PROPERTY_CUSTOM(bOnFire, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequentialLightTimelineUpdate(FVector LightLoc, float percent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:SequentialLightTimelineUpdate", 16)
            UE_COPY_VECTOR(LightLoc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SequentialLightTimelineFinish()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:SequentialLightTimelineFinish", 0)
            UE_CALL_FUNCTION()
        }
        void SequentialLight(FVector LightLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:SequentialLight", 12)
            UE_COPY_VECTOR(LightLoc, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ResetLightColor", 0)
            UE_CALL_FUNCTION()
        }
        float PropagationSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:PropagationSetup", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Propagate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:Propagate", 0)
            UE_CALL_FUNCTION()
        }
        bool ParticleSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ParticleSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnProxOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:OnProxOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void OnPropagateOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:OnPropagateOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnPropagateOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:OnPropagateOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        uint8 ModFunctionSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ModFunctionSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        void MidLight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:MidLight", 0)
            UE_CALL_FUNCTION()
        }
        void LoadSyncronousNiagaraSystem(TSoftObjectPtr<UNiagaraSystem> UnloadedSystem, UNiagaraSystem*& LoadedSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:LoadSyncronousNiagaraSystem", 48)
            UE_COPY_PROPERTY_CUSTOM(UnloadedSystem, TSoftObjectPtr<UNiagaraSystem>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LoadedSystem, UNiagaraSystem*, 0x28)
        }
        void LightswitchTimelineUpdate(float percent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:LightswitchTimelineUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Lightswitch_Lerp(bool bOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:Lightswitch_Lerp", 1)
            UE_COPY_PROPERTY_CUSTOM(bOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Lightswitch(bool bOn, bool bLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:Lightswitch", 2)
            UE_COPY_PROPERTY_CUSTOM(bOn, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLerp, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        FTransform GetDPCInitialTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:GetDPCInitialTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        void ExtinguishLight(bool bSlow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ExtinguishLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bSlow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndLight(bool bLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:EndLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bLerp, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CrossLightTickRange(bool bin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:CrossLightTickRange", 1)
            UE_COPY_PROPERTY_CUSTOM(bin, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ConstructTorch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ConstructTorch", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ChangeLightColor(FLinearColor i_Color, float i_temperature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Torch:ChangeLightColor", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(i_temperature, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
