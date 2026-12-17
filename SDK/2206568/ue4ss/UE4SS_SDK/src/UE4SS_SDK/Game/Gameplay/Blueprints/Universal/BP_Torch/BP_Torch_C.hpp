#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Environment/Lighting/BluePrints/E_LightFixture_Default/E_LightFixture_Default.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/EEnvironment/EEnvironment.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/E_TorchFireSize/E_TorchFireSize.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirection.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarNormalizedTime.hpp>
#include <UE4SS_SDK/Script/Engine/ELightClippingProviderVolumeMode.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/Phoenix/Torch.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_Torch_C;
    class ALightClippingPlanes;
    class ALightClippingVolume;
    class UAkComponent;
    class UAnimatedLightComponent;
    class UArrestoMomentumComponent;
    class UDayNightMasterComponent;
    class UIncendioComponent;
    class ULightComponent;
    class ULightComponentBase;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UObjectStateComponent;
    class UPointLightComponent;
    class USphereComponent;
    class USpotLightComponent;
    class UStaticMesh;
    class UTimelineComponent;

    // Super Size: 0x510
    // Size: 0x840 (unaligned: 0x839, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_Torch_C : public WSDK::ATorch
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x510
        UAnimatedLightComponent* AnimatedLight{}; // 0x518
        UAkComponent* Ak_BP_Torch{}; // 0x520
        USphereComponent* PropagateTrigger{}; // 0x528
        UPointLightComponent* IndirectLight{}; // 0x530
        USpotLightComponent* SpotLight{}; // 0x538
        UPointLightComponent* PointLight{}; // 0x540
        UNiagaraComponent* FireParticle{}; // 0x548
        UObjectStateComponent* ObjectState{}; // 0x550
        float Lightswitch_Timeline_Intensity_Percent_656EDB6C49C67839276729BFD7783D32{}; // 0x558
        TEnumAsByte<ETimelineDirection::Type> Lightswitch_Timeline__Direction_656EDB6C49C67839276729BFD7783D32{}; // 0x55C
        uint8 padding_1[0x3]{}; // 0x55D
        UTimelineComponent* Lightswitch_Timeline{}; // 0x560
        float Timeline_1_NewTrack_0_EDCBDBEC444AB99094E6A19E1ACC4925{}; // 0x568
        TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_EDCBDBEC444AB99094E6A19E1ACC4925{}; // 0x56C
        uint8 padding_2[0x3]{}; // 0x56D
        UTimelineComponent* Timeline_1{}; // 0x570
        TEnumAsByte<EEnvironment::Type> environment{}; // 0x578
        uint8 padding_3[0x3]{}; // 0x579
        int32 PropIndex{}; // 0x57C
        TMap<TSoftObjectPtr<UStaticMesh>, bool> MeshSelect{}; // 0x580
        int32 EnvInt{}; // 0x5D0
        uint8 padding_4[0x4]{}; // 0x5D4
        FMulticastScriptDelegate OnLit{}; // 0x5D8
        FMulticastScriptDelegate OnExtinguished{}; // 0x5E8
        TArray<AActor*> SwitchTarget{}; // 0x5F8
        TMap<TSoftObjectPtr<UStaticMesh>, TEnumAsByte<E_TorchFireSize::Type>> TorchMeshToTorchSize{}; // 0x608
        uint8 padding_5[0x8]{}; // 0x658
        FTransform DPC_InitialTransform_0{}; // 0x660
        FMulticastScriptDelegate ArrestoStart{}; // 0x690
        FMulticastScriptDelegate TorchDamaged{}; // 0x6A0
        ALightClippingPlanes* LightClippingPlanesActor{}; // 0x6B0
        bool InvertClippingPlanes{}; // 0x6B8
        bool OnDuringDay{}; // 0x6B9
        bool PointLightOn{}; // 0x6BA
        bool SpotLightOn{}; // 0x6BB
        TEnumAsByte<E_LightFixture_Default::Type> OLDefaultType{}; // 0x6BC
        uint8 padding_6[0x3]{}; // 0x6BD
        TArray<FName> LightTypeInputNames{}; // 0x6C0
        TMap<int32, bool> NeedsTextureCheck{}; // 0x6D0
        float NearShadowClippingPlane{}; // 0x720
        bool RunEasySetUp{}; // 0x724
        uint8 padding_7[0x3]{}; // 0x725
        TArray<int32> OLESU_Castle{}; // 0x728
        TArray<int32> OLESU_Cairn{}; // 0x738
        TArray<int32> OLESU_Cavern{}; // 0x748
        TArray<int32> OLESU_Overland{}; // 0x758
        bool DefaultTypeOverride{}; // 0x768
        bool UseMeshToSystem{}; // 0x769
        uint8 padding_8[0x6]{}; // 0x76A
        TMap<TSoftObjectPtr<UStaticMesh>, TSoftObjectPtr<UNiagaraSystem>> MeshToFireSystem{}; // 0x770
        TMap<TSoftObjectPtr<UStaticMesh>, TSoftObjectPtr<UNiagaraSystem>> MeshToPhysicsSystem{}; // 0x7C0
        ALightClippingVolume* LightClippingVolumesActor{}; // 0x810
        ELightClippingProviderVolumeMode VolumeMode{}; // 0x818
        uint8 padding_9[0x3]{}; // 0x819
        float MaxDrawDistance{}; // 0x81C
        float DrawDistanceFadeRange{}; // 0x820
        FRandomStream RandomSeed{}; // 0x824
        FVector SoundOffset{}; // 0x82C
        bool BlockCameraCol{}; // 0x838

        // Functions.
        bool DisallowArrestoMomentum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:DisallowArrestoMomentum", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool StartFreeze(AActor* Instigator, float Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:StartFreeze", 13)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool IncreaseWetness(AActor* Instigator, float increaseAmount, FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:IncreaseWetness", 25)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(increaseAmount, float, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool StartWetness(AActor* Instigator, float Amount, FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:StartWetness", 25)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool DecreaseFire(float decreaseAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:DecreaseFire", 5)
            UE_COPY_PROPERTY_CUSTOM(decreaseAmount, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IncreaseFire(float increaseAmount, FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:IncreaseFire", 17)
            UE_COPY_PROPERTY_CUSTOM(increaseAmount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPointOnFire(FVector Point, bool& OnFire)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:IsPointOnFire", 14)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnFire, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        bool StartFire(float Amount, FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:StartFire", 17)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ForceOnDuringProbeCapture(ULightComponentBase* light, bool ForceOnProbes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ForceOnDuringProbeCapture", 9)
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponentBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceOnProbes, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool ShouldStartLit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ShouldStartLit", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<E_LightFixture_Default::Type> AutoEasySetUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Auto Easy Set Up", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<E_LightFixture_Default::Type>, 0x0)
        }
        void SetPointLightTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Set Point Light Texture", 0)
            UE_CALL_FUNCTION()
        }
        void RunConstruction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Run Construction", 0)
            UE_CALL_FUNCTION()
        }
        void OLEasySetUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OL Easy Set Up", 0)
            UE_CALL_FUNCTION()
        }
        bool ConstructTorch()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ConstructTorch", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ParticleSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ParticleSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float PropagationSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:PropagationSetup", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        uint8 ModFunctionSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ModFunctionSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Timeline_1__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Timeline_1__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Lightswitch_Timeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Lightswitch_Timeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Lightswitch_Timeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Lightswitch_Timeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DayNightMoonEvent(UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:DayNightMoonEvent", 42)
            UE_COPY_PROPERTY_CUSTOM(DayNightMaster, UDayNightMasterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NormalizedTime.NormalizedTime, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MoonDirection, EDayNightEventDirection, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MoonAltitudeDegrees, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Phase, EMoonPhaseName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bLate, bool, 0x29)
            UE_CALL_FUNCTION()
        }
        void OnFailedToFreeze()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnFailedToFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void OnThaw(AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnThaw", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDecreaseWetness(float decreaseAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnDecreaseWetness", 4)
            UE_COPY_PROPERTY_CUSTOM(decreaseAmount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDry(AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnDry", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToWet()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnFailedToWet", 0)
            UE_CALL_FUNCTION()
        }
        void OnCaughtFire(UIncendioComponent* IncendioComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnCaughtFire", 8)
            UE_COPY_PROPERTY_CUSTOM(IncendioComponent, UIncendioComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompletelyCharred()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnCompletelyCharred", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToLight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnFailedToLight", 0)
            UE_CALL_FUNCTION()
        }
        void OnFireExtinguished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnFireExtinguished", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void EndLight(bool bLerp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:EndLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bLerp, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExtinguishLight(bool bSlow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ExtinguishLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bSlow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequentialLight(FVector LightLoc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:SequentialLight", 12)
            UE_COPY_VECTOR(LightLoc, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToFreeze()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnAttemptToFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToSetOnFire(FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnAttemptToSetOnFire", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToApplyWetness(float Amount, FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnAttemptToApplyWetness", 16)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnEnterLightTickRange(ULightComponent* LightComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnEnterLightTickRange", 8)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExitLightTickRange(ULightComponent* LightComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnExitLightTickRange", 8)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchOn(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:SwitchOn", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Stop_Lerp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Stop_Lerp", 0)
            UE_CALL_FUNCTION()
        }
        void OnArrestoMomentumBegin(AActor* Instigator, UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnArrestoMomentumBegin", 20)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ArrestoMomentumComponent, UArrestoMomentumComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnArrestoMomentumEnd(AActor* Instigator, UArrestoMomentumComponent* ArrestoMomentumComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnArrestoMomentumEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ArrestoMomentumComponent, UArrestoMomentumComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SwitchOff(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:SwitchOff", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Lightswitch_Lerp(bool bOn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:Lightswitch_Lerp", 1)
            UE_COPY_PROPERTY_CUSTOM(bOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DayNightSunEvent(UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:DayNightSunEvent", 41)
            UE_COPY_PROPERTY_CUSTOM(DayNightMaster, UDayNightMasterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NormalizedTime.NormalizedTime, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SunDirection, EDayNightEventDirection, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SunAltitudeDegrees, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bLate, bool, 0x28)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Torch(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ExecuteUbergraph_BP_Torch", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void TorchDamaged__DelegateSignature(float Damage, FGameplayTagContainer MunitionTagContainer, AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:TorchDamaged__DelegateSignature", 48)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, MunitionTagContainer.ParentTags, 0x8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x28)
            UE_CALL_FUNCTION()
        }
        void ArrestoStart__DelegateSignature(bool bStart, UArrestoMomentumComponent* ArrestoComp, float TimeDilation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:ArrestoStart__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(bStart, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ArrestoComp, UArrestoMomentumComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnExtinguished__DelegateSignature(ABP_Torch_C* Torch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnExtinguished__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Torch, ABP_Torch_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLit__DelegateSignature(ABP_Torch_C* Torch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_Torch.BP_Torch_C:OnLit__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Torch, ABP_Torch_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
