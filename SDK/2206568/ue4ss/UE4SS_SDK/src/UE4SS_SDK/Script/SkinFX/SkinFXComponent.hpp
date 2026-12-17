#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelope.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXExternalContext.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXRunningEffectInstance.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class ASkinFXDefinitionGraph;
    class UTexture;

    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate DynamicEventDelegate{}; // 0xD0
        TArray<FSkinFXRunningEffectInstance> EffectStack{}; // 0xE0
        TArray<FSkinFXExternalContext> ExternalContexts{}; // 0xF0
        FName FXSignalKillOwner{}; // 0x100
        bool bOwnerKilled{}; // 0x108
        uint8 padding_1[0x7]{}; // 0x109

        // Functions.
        bool SkinFXUpdateRules(FName FX, FMaterialSwapRules newRules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXUpdateRules", 233)
            UE_COPY_PROPERTY_CUSTOM(FX, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, newRules.MeshRules, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, newRules.ActorRules, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, newRules.DependentRules, 0x8, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, newRules.bFailOnNoMatches, 0x8, 0xD8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE8)
        }
        bool SkinFXStartWithRulesAndEnvelope(TSubclassOf<ASkinFXDefinition> FX, FMaterialSwapRules swapRules, FSkinFXASREnvelope UseEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXStartWithRulesAndEnvelope", 277)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, swapRules.MeshRules, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, swapRules.ActorRules, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, swapRules.DependentRules, 0x8, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, swapRules.bFailOnNoMatches, 0x8, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.AttackDuration, 0xE8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSkinFXEnvelopeEase, UseEnvelope.AttackEase, 0xE8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.SustainDuration, 0xE8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bSustainHold, 0xE8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.ReleaseDuration, 0xE8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSkinFXEnvelopeEase, UseEnvelope.ReleaseEase, 0xE8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bInfiniteSustain, 0xE8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bInferLifetime, 0xE8, 0x29)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x114)
        }
        bool SkinFXStartWithRules(TSubclassOf<ASkinFXDefinition> FX, FMaterialSwapRules swapRules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXStartWithRules", 233)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, swapRules.MeshRules, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, swapRules.ActorRules, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, swapRules.DependentRules, 0x8, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, swapRules.bFailOnNoMatches, 0x8, 0xD8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE8)
        }
        bool SkinFXStartWithEnvelope(TSubclassOf<ASkinFXDefinition> FX, FSkinFXASREnvelope UseEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXStartWithEnvelope", 53)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.AttackDuration, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSkinFXEnvelopeEase, UseEnvelope.AttackEase, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.SustainDuration, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bSustainHold, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UseEnvelope.ReleaseDuration, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSkinFXEnvelopeEase, UseEnvelope.ReleaseEase, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bInfiniteSustain, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseEnvelope.bInferLifetime, 0x8, 0x29)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x34)
        }
        bool SkinFXStart(TSubclassOf<ASkinFXDefinition> FX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXStart", 9)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SkinFXSetTimeFactor(TSubclassOf<ASkinFXDefinition> FX, float TimeFactor, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetTimeFactor", 13)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0xC)
        }
        void SkinFXSetExternalVectorParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, FVector Value, float packAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetExternalVectorParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_VECTOR(Value, 0x10)
            UE_COPY_PROPERTY_CUSTOM(packAlpha, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetExternalTextureParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetExternalTextureParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetExternalScalarParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetExternalScalarParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SkinFXSetExternalParameters(TSubclassOf<ASkinFXDefinition> FX, FMaterialSwapParameters& parameterValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetExternalParameters", 88)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(parameterValues, FMaterialSwapParameters, 0x8)
        }
        void SkinFXSetExternalColorParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXSetExternalColorParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        bool SkinFXIsRunning(TSubclassOf<ASkinFXDefinition> FX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXIsRunning", 9)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SkinFXGetTimeFactor(TSubclassOf<ASkinFXDefinition> FX, float& TimeFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXGetTimeFactor", 12)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeFactor, float, 0x8)
        }
        void SkinFXGetEffectBlueprintGraph(TSubclassOf<ASkinFXDefinition> FX, ASkinFXDefinitionGraph*& EffectDefinitionGraph)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXGetEffectBlueprintGraph", 16)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectDefinitionGraph, ASkinFXDefinitionGraph*, 0x8)
        }
        void SkinFXGetCurrentScalarParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, float& ParameterValue, bool& bParameterFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXGetCurrentScalarParameter", 21)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterValue, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bParameterFound, bool, 0x14)
        }
        void SkinFXGetCurrentParameters(TSubclassOf<ASkinFXDefinition> FX, FMaterialSwapParameters& CurrentParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXGetCurrentParameters", 88)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentParameters, FMaterialSwapParameters, 0x8)
        }
        void SkinFXGetCurrentColorParameter(TSubclassOf<ASkinFXDefinition> FX, FName ParameterName, FLinearColor& ParameterValue, bool& bParameterFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXGetCurrentColorParameter", 33)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterValue, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bParameterFound, bool, 0x20)
        }
        bool SkinFXEndAll(ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXEndAll", 2)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool SkinFXEnd(TSubclassOf<ASkinFXDefinition> FX, ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXEnd", 10)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void SkinFXClearExternalParameters(TSubclassOf<ASkinFXDefinition> FX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXClearExternalParameters", 8)
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SkinFXAnyRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFXComponent:SkinFXAnyRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
