#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/FXSystemComponent.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraAgeUpdateMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraTickBehavior.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMaterialOverride.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserRedirectionParameterStore.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UNiagaraDataInterface;
    class UNiagaraSystem;
    class UObject;
    class USceneComponent;
    class UTextureRenderTarget;

    // Super Size: 0x480
    // Size: 0x630 (unaligned: 0x630, alignment: 0x10)
    class RC_UE4SS_SDK_API UNiagaraComponent : public WSDK::UFXSystemComponent
    {
    public:
        // Properties.
        UNiagaraSystem* Asset{}; // 0x480
        ENiagaraTickBehavior TickBehavior{}; // 0x488
        uint8 padding_1[0x3]{}; // 0x489
        int32 RandomSeedOffset{}; // 0x48C
        FNiagaraUserRedirectionParameterStore OverrideParameters{}; // 0x490
        uint8 bForceSolo : 1{}; // 0x558 (0x1)
        uint8 bEnableGpuComputeDebug : 1{}; // 0x558 (0x2)
        uint8 padding_2 : 1{}; // 0x558 (0x4)
        uint8 padding_3 : 1{}; // 0x558 (0x8)
        uint8 padding_4 : 1{}; // 0x558 (0x10)
        uint8 padding_5 : 1{}; // 0x558 (0x20)
        uint8 padding_6 : 1{}; // 0x558 (0x40)
        uint8 padding_7 : 1{}; // 0x558 (0x80)
        uint8 padding_8[0x2F]{}; // 0x559
        uint8 bAutoDestroy : 1{}; // 0x588 (0x1)
        uint8 bRenderingEnabled : 1{}; // 0x588 (0x2)
        uint8 bAutoManageAttachment : 1{}; // 0x588 (0x4)
        uint8 bAutoAttachWeldSimulatedBodies : 1{}; // 0x588 (0x8)
        uint8 padding_9 : 1{}; // 0x588 (0x10)
        uint8 padding_10 : 1{}; // 0x588 (0x20)
        uint8 padding_11 : 1{}; // 0x588 (0x40)
        uint8 padding_12 : 1{}; // 0x588 (0x80)
        uint8 padding_13[0x3]{}; // 0x589
        float MaxTimeBeforeForceUpdateTransform{}; // 0x58C
        TArray<FNiagaraMaterialOverride> EmitterMaterials{}; // 0x590
        float StreamingDistanceMultiplier{}; // 0x5A0
        uint8 padding_14[0x4]{}; // 0x5A4
        FMulticastScriptDelegate OnSystemFinished{}; // 0x5A8
        TWeakObjectPtr<USceneComponent> AutoAttachParent{}; // 0x5B8
        FName AutoAttachSocketName{}; // 0x5C0
        EAttachmentRule AutoAttachLocationRule{}; // 0x5C8
        EAttachmentRule AutoAttachRotationRule{}; // 0x5C9
        EAttachmentRule AutoAttachScaleRule{}; // 0x5CA
        uint8 padding_15[0x65]{}; // 0x5CB

        // Functions.
        void SetVariableVec4(FName InVariableName, FVector4& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableVec4", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FVector4, 0x10)
        }
        void SetVariableVec3(FName InVariableName, FVector InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableVec3", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_VECTOR(InValue, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableVec2(FName InVariableName, FVector2D InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableVec2", 16)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetVariableTextureRenderTarget(FName InVariableName, UTextureRenderTarget* TextureRenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableTextureRenderTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableQuat(FName InVariableName, FQuat& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableQuat", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FQuat, 0x10)
        }
        void SetVariableObject(FName InVariableName, UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableObject", 16)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableMaterial(FName InVariableName, UMaterialInterface* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableLinearColor(FName InVariableName, FLinearColor& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableLinearColor", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FLinearColor, 0x8)
        }
        void SetVariableInt(FName InVariableName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableInt", 12)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableFloat(FName InVariableName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableBool(FName InVariableName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableBool", 9)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVariableActor(FName InVariableName, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetVariableActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTickBehavior(ENiagaraTickBehavior NewTickBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetTickBehavior", 1)
            UE_COPY_PROPERTY_CUSTOM(NewTickBehavior, ENiagaraTickBehavior, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSeekDelta(float InSeekDelta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetSeekDelta", 4)
            UE_COPY_PROPERTY_CUSTOM(InSeekDelta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderingEnabled(bool bInRenderingEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetRenderingEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInRenderingEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRandomSeedOffset(int32 NewRandomSeedOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetRandomSeedOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRandomSeedOffset, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPreviewLODDistance(bool bEnablePreviewLODDistance, float PreviewLODDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetPreviewLODDistance", 8)
            UE_COPY_PROPERTY_CUSTOM(bEnablePreviewLODDistance, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviewLODDistance, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPaused(bool bInPaused, bool bCalledFromVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetPaused", 2)
            UE_COPY_PROPERTY_CUSTOM(bInPaused, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCalledFromVisibility, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableVec4(FString& InVariableName, FVector4& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableVec4", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FVector4, 0x10)
        }
        void SetNiagaraVariableVec3(FString& InVariableName, FVector InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableVec3", 28)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_VECTOR(InValue, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableVec2(FString& InVariableName, FVector2D InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableVec2", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.Y, 0x10, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableQuat(FString& InVariableName, FQuat& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableQuat", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FQuat, 0x10)
        }
        void SetNiagaraVariableObject(FString& InVariableName, UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableObject", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableLinearColor(FString& InVariableName, FLinearColor& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableLinearColor", 32)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FLinearColor, 0x10)
        }
        void SetNiagaraVariableInt(FString& InVariableName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableInt", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableFloat(FString& InVariableName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableFloat", 20)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableBool(FString& InVariableName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableBool", 17)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetNiagaraVariableActor(FString& InVariableName, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetNiagaraVariableActor", 24)
            UE_COPY_PROPERTY_CUSTOM(InVariableName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMaxSimTime(float InMaxTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetMaxSimTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLockDesiredAgeDeltaTimeToSeekDelta(bool bLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetLockDesiredAgeDeltaTimeToSeekDelta", 1)
            UE_COPY_PROPERTY_CUSTOM(bLock, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGpuComputeDebug(bool bEnableDebug)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetGpuComputeDebug", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnableDebug, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceSolo(bool bInForceSolo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetForceSolo", 1)
            UE_COPY_PROPERTY_CUSTOM(bInForceSolo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredAge(float InDesiredAge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetDesiredAge", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredAge, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanRenderWhileSeeking(bool bInCanRenderWhileSeeking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetCanRenderWhileSeeking", 1)
            UE_COPY_PROPERTY_CUSTOM(bInCanRenderWhileSeeking, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoDestroy(bool bInAutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetAutoDestroy", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAutoDestroy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsset(UNiagaraSystem* InAsset, bool bResetExistingOverrideParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetAsset", 9)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UNiagaraSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bResetExistingOverrideParameters, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAllowScalability(bool bAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetAllowScalability", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAgeUpdateMode(ENiagaraAgeUpdateMode InAgeUpdateMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SetAgeUpdateMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InAgeUpdateMode, ENiagaraAgeUpdateMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SeekToDesiredAge(float InDesiredAge)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:SeekToDesiredAge", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredAge, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:ResetSystem", 0)
            UE_CALL_FUNCTION()
        }
        void ReinitializeSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:ReinitializeSystem", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InitForPerformanceBaseline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:InitForPerformanceBaseline", 0)
            UE_CALL_FUNCTION()
        }
        ENiagaraTickBehavior GetTickBehavior()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetTickBehavior", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENiagaraTickBehavior, 0x0)
        }
        float GetSeekDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetSeekDelta", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetRandomSeedOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetRandomSeedOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetPreviewLODDistanceEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetPreviewLODDistanceEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetPreviewLODDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetPreviewLODDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FVector> GetNiagaraParticleValueVec3_DebugOnly(FString& InEmitterName, FString& InValueName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetNiagaraParticleValueVec3_DebugOnly", 48)
            UE_COPY_PROPERTY_CUSTOM(InEmitterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValueName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x20)
        }
        TArray<float> GetNiagaraParticleValues_DebugOnly(FString& InEmitterName, FString& InValueName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetNiagaraParticleValues_DebugOnly", 48)
            UE_COPY_PROPERTY_CUSTOM(InEmitterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValueName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x20)
        }
        TArray<FVector> GetNiagaraParticlePositions_DebugOnly(FString& InEmitterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetNiagaraParticlePositions_DebugOnly", 32)
            UE_COPY_PROPERTY_CUSTOM(InEmitterName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x10)
        }
        float GetMaxSimTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetMaxSimTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetLockDesiredAgeDeltaTimeToSeekDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetLockDesiredAgeDeltaTimeToSeekDelta", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetForceSolo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetForceSolo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetDesiredAge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetDesiredAge", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UNiagaraDataInterface* GetDataInterface(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetDataInterface", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraDataInterface*, 0x10)
        }
        UNiagaraSystem* GetAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraSystem*, 0x0)
        }
        ENiagaraAgeUpdateMode GetAgeUpdateMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:GetAgeUpdateMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENiagaraAgeUpdateMode, 0x0)
        }
        void AdvanceSimulationByTime(float SimulateTime, float TickDeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:AdvanceSimulationByTime", 8)
            UE_COPY_PROPERTY_CUSTOM(SimulateTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TickDeltaSeconds, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AdvanceSimulation(int32 TickCount, float TickDeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraComponent:AdvanceSimulation", 8)
            UE_COPY_PROPERTY_CUSTOM(TickCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TickDeltaSeconds, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
