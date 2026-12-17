#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSignificanceLevel.hpp>
#include <UE4SS_SDK/Script/Engine/ETrailWidthMode.hpp>
#include <UE4SS_SDK/Script/Engine/FXSystemComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSysParam.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystemLODMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UParticleSystem;
    class UParticleSystemReplay;
    class USceneComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x480
    // Size: 0x6F0 (unaligned: 0x6F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UParticleSystemComponent : public WSDK::UFXSystemComponent
    {
    public:
        // Properties.
        UParticleSystem* Template{}; // 0x480
        TArray<UMaterialInterface*> EmitterMaterials{}; // 0x488
        TArray<USkeletalMeshComponent*> SkelMeshComponents{}; // 0x498
        uint8 padding_1[0x8]{}; // 0x4A8
        uint8 padding_2 : 1{}; // 0x4B0 (0x1)
        uint8 padding_3 : 1{}; // 0x4B0 (0x2)
        uint8 padding_4 : 1{}; // 0x4B0 (0x4)
        uint8 padding_5 : 1{}; // 0x4B0 (0x8)
        uint8 padding_6 : 1{}; // 0x4B0 (0x10)
        uint8 padding_7 : 1{}; // 0x4B0 (0x20)
        uint8 bResetOnDetach : 1{}; // 0x4B0 (0x40)
        uint8 bUpdateOnDedicatedServer : 1{}; // 0x4B0 (0x80)
        uint8 padding_8 : 1{}; // 0x4B1 (0x1)
        uint8 padding_9 : 1{}; // 0x4B1 (0x2)
        uint8 bAllowRecycling : 1{}; // 0x4B1 (0x4)
        uint8 bAutoManageAttachment : 1{}; // 0x4B1 (0x8)
        uint8 bAutoAttachWeldSimulatedBodies : 1{}; // 0x4B1 (0x10)
        uint8 padding_10 : 1{}; // 0x4B1 (0x20)
        uint8 padding_11 : 1{}; // 0x4B1 (0x40)
        uint8 bWarmingUp : 1{}; // 0x4B1 (0x80)
        uint8 bOverrideLODMethod : 1{}; // 0x4B2 (0x1)
        uint8 bSkipUpdateDynamicDataDuringTick : 1{}; // 0x4B2 (0x2)
        uint8 padding_12 : 1{}; // 0x4B2 (0x4)
        uint8 padding_13 : 1{}; // 0x4B2 (0x8)
        uint8 padding_14 : 1{}; // 0x4B2 (0x10)
        uint8 padding_15 : 1{}; // 0x4B2 (0x20)
        uint8 padding_16 : 1{}; // 0x4B2 (0x40)
        uint8 padding_17 : 1{}; // 0x4B2 (0x80)
        uint8 padding_18[0xA]{}; // 0x4B3
        TEnumAsByte<ParticleSystemLODMethod> LODMethod{}; // 0x4BD
        EParticleSignificanceLevel RequiredSignificance{}; // 0x4BE
        uint8 padding_19[0x1]{}; // 0x4BF
        TArray<FParticleSysParam> InstanceParameters{}; // 0x4C0
        FMulticastScriptDelegate OnParticleSpawn{}; // 0x4D0
        FMulticastScriptDelegate OnParticleBurst{}; // 0x4E0
        FMulticastScriptDelegate OnParticleDeath{}; // 0x4F0
        FMulticastScriptDelegate OnParticleCollide{}; // 0x500
        bool bOldPositionValid{}; // 0x510
        uint8 padding_20[0x3]{}; // 0x511
        FVector OldPosition{}; // 0x514
        FVector PartSysVelocity{}; // 0x520
        float WarmupTime{}; // 0x52C
        float WarmupTickRate{}; // 0x530
        uint8 padding_21[0x4]{}; // 0x534
        float SecondsBeforeInactive{}; // 0x538
        uint8 padding_22[0x4]{}; // 0x53C
        float MaxTimeBeforeForceUpdateTransform{}; // 0x540
        uint8 padding_23[0x1C]{}; // 0x544
        TArray<UParticleSystemReplay*> ReplayClips{}; // 0x560
        uint8 padding_24[0x8]{}; // 0x570
        float CustomTimeDilation{}; // 0x578
        uint8 padding_25[0x54]{}; // 0x57C
        TWeakObjectPtr<USceneComponent> AutoAttachParent{}; // 0x5D0
        FName AutoAttachSocketName{}; // 0x5D8
        EAttachmentRule AutoAttachLocationRule{}; // 0x5E0
        EAttachmentRule AutoAttachRotationRule{}; // 0x5E1
        EAttachmentRule AutoAttachScaleRule{}; // 0x5E2
        uint8 padding_26[0x2D]{}; // 0x5E3
        FMulticastScriptDelegate OnSystemFinished{}; // 0x610
        uint8 padding_27[0xD0]{}; // 0x620

        // Functions.
        void SetTrailSourceData(FName InFirstSocketName, FName InSecondSocketName, TEnumAsByte<ETrailWidthMode> InWidthMode, float InWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetTrailSourceData", 24)
            UE_COPY_PROPERTY_CUSTOM(InFirstSocketName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSecondSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InWidthMode, TEnumAsByte<ETrailWidthMode>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InWidth, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetTemplate(UParticleSystem* NewTemplate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetTemplate", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTemplate, UParticleSystem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialParameter(FName ParameterName, UMaterialInterface* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetMaterialParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBeamTargetTangent(int32 EmitterIndex, FVector NewTangentPoint, int32 TargetIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamTargetTangent", 20)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_VECTOR(NewTangentPoint, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBeamTargetStrength(int32 EmitterIndex, float NewTargetStrength, int32 TargetIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamTargetStrength", 12)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTargetStrength, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBeamTargetPoint(int32 EmitterIndex, FVector NewTargetPoint, int32 TargetIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamTargetPoint", 20)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_VECTOR(NewTargetPoint, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBeamSourceTangent(int32 EmitterIndex, FVector NewTangentPoint, int32 SourceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamSourceTangent", 20)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_VECTOR(NewTangentPoint, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBeamSourceStrength(int32 EmitterIndex, float NewSourceStrength, int32 SourceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamSourceStrength", 12)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewSourceStrength, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBeamSourcePoint(int32 EmitterIndex, FVector NewSourcePoint, int32 SourceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamSourcePoint", 20)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_VECTOR(NewSourcePoint, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBeamEndPoint(int32 EmitterIndex, FVector NewEndPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetBeamEndPoint", 16)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_VECTOR(NewEndPoint, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAutoAttachParams(USceneComponent* Parent, FName SocketName, TEnumAsByte<EAttachLocation::Type> LocationType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:SetAutoAttachParams", 17)
            UE_COPY_PROPERTY_CUSTOM(Parent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x10)
            UE_CALL_FUNCTION()
        }
        int32 GetNumActiveParticles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetNumActiveParticles", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UMaterialInterface* GetNamedMaterial(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetNamedMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x8)
        }
        bool GetBeamTargetTangent(int32 EmitterIndex, int32 TargetIndex, FVector& OutTangentPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamTargetTangent", 21)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTangentPoint, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetBeamTargetStrength(int32 EmitterIndex, int32 TargetIndex, float& OutTargetStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamTargetStrength", 13)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTargetStrength, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetBeamTargetPoint(int32 EmitterIndex, int32 TargetIndex, FVector& OutTargetPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamTargetPoint", 21)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTargetPoint, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetBeamSourceTangent(int32 EmitterIndex, int32 SourceIndex, FVector& OutTangentPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamSourceTangent", 21)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTangentPoint, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetBeamSourceStrength(int32 EmitterIndex, int32 SourceIndex, float& OutSourceStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamSourceStrength", 13)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSourceStrength, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetBeamSourcePoint(int32 EmitterIndex, int32 SourceIndex, FVector& OutSourcePoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamSourcePoint", 21)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSourcePoint, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetBeamEndPoint(int32 EmitterIndex, FVector& OutEndPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GetBeamEndPoint", 17)
            UE_COPY_PROPERTY_CUSTOM(EmitterIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEndPoint, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void GenerateParticleEvent(FName InEventName, float InEmitterTime, FVector InLocation, FVector InDirection, FVector InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:GenerateParticleEvent", 48)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEmitterTime, float, 0x8)
            UE_COPY_VECTOR(InLocation, 0xC)
            UE_COPY_VECTOR(InDirection, 0x18)
            UE_COPY_VECTOR(InVelocity, 0x24)
            UE_CALL_FUNCTION()
        }
        void EndTrails()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:EndTrails", 0)
            UE_CALL_FUNCTION()
        }
        UMaterialInstanceDynamic* CreateNamedDynamicMaterialInstance(FName InName, UMaterialInterface* SourceMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:CreateNamedDynamicMaterialInstance", 24)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceMaterial, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x10)
        }
        void BeginTrails(FName InFirstSocketName, FName InSecondSocketName, TEnumAsByte<ETrailWidthMode> InWidthMode, float InWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ParticleSystemComponent:BeginTrails", 24)
            UE_COPY_PROPERTY_CUSTOM(InFirstSocketName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSecondSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InWidthMode, TEnumAsByte<ETrailWidthMode>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InWidth, float, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
