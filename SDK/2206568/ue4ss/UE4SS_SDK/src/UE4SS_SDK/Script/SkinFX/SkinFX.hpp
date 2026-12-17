#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ASkinFXDefinition;
    class USkinFXComponent;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFX : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FMaterialPermuterKey SkinFXNameMaterialPermuterKey(FName FX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:SkinFXNameMaterialPermuterKey", 24)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(FX, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x8)
        }
        static void SkinFXName(TSubclassOf<ASkinFXDefinition> FX, FName& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:SkinFXName", 16)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x8)
        }
        static FMaterialPermuterKey SkinFXMaterialPermuterKey(TSubclassOf<ASkinFXDefinition> FX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:SkinFXMaterialPermuterKey", 24)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x8)
        }
        static FMaterialPermuterKey SkinFXEffectMaterialPermuterKey(ASkinFXDefinition* Effect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:SkinFXEffectMaterialPermuterKey", 24)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Effect, ASkinFXDefinition*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x8)
        }
        static void EffectName(TSubclassOf<ASkinFXDefinition> FX, FName& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:EffectName", 16)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x8)
        }
        static void ActorUpdateSkinFXRules(AActor* Actor, FName FX, FMaterialSwapRules newRules, bool& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorUpdateSkinFXRules", 241)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FX, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, newRules.MeshRules, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, newRules.ActorRules, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, newRules.DependentRules, 0x10, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, newRules.bFailOnNoMatches, 0x10, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0xF0)
        }
        static void ActorStartSkinFXWithRulesAndInitialParameters(AActor* Actor, USkinFXComponent*& SkinFXComponent, FName StartFX, FMaterialSwapRules swapRules, FMaterialSwapParameters& parameterValues, bool detachAndDestroyWhenDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorStartSkinFXWithRulesAndInitialParameters", 329)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFX, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, swapRules.MeshRules, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, swapRules.ActorRules, 0x18, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, swapRules.DependentRules, 0x18, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, swapRules.bFailOnNoMatches, 0x18, 0xD8)
            UE_COPY_PROPERTY_CUSTOM(detachAndDestroyWhenDone, bool, 0x148)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(parameterValues, FMaterialSwapParameters, 0xF8)
        }
        static void ActorStartSkinFXWithRules(AActor* Actor, USkinFXComponent*& SkinFXComponent, FName StartFX, FMaterialSwapRules swapRules, bool detachAndDestroyWhenDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorStartSkinFXWithRules", 249)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFX, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, swapRules.MeshRules, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, swapRules.ActorRules, 0x18, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, swapRules.DependentRules, 0x18, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, swapRules.bFailOnNoMatches, 0x18, 0xD8)
            UE_COPY_PROPERTY_CUSTOM(detachAndDestroyWhenDone, bool, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x8)
        }
        static void ActorStartSkinFXWithInitialParameters(AActor* Actor, FName StartFX, FMaterialSwapParameters& parameterValues, USkinFXComponent*& SkinFXComponent, bool detachAndDestroyWhenDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorStartSkinFXWithInitialParameters", 105)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFX, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(detachAndDestroyWhenDone, bool, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(parameterValues, FMaterialSwapParameters, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x60)
        }
        static void ActorStartSkinFX(AActor* Actor, USkinFXComponent*& SkinFXComponent, FName StartFX, bool detachAndDestroyWhenDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorStartSkinFX", 25)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartFX, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(detachAndDestroyWhenDone, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x8)
        }
        static void ActorSetSkinFXTimeFactor(AActor* Actor, FName FXName, float TimeFactor, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetSkinFXTimeFactor", 21)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeFactor, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x14)
        }
        static void ActorSetExternalVectorParameter(AActor* Actor, FName FXName, FName ParameterName, FVector Value, float packAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetExternalVectorParameter", 40)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_VECTOR(Value, 0x18)
            UE_COPY_PROPERTY_CUSTOM(packAlpha, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorSetExternalTextureParameter(AActor* Owner, FName FXName, FName ParameterName, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetExternalTextureParameter", 32)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorSetExternalScalarParameter(AActor* Actor, FName FXName, FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetExternalScalarParameter", 28)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorSetExternalParameters(AActor* Actor, FName FXName, FMaterialSwapParameters& parameterValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetExternalParameters", 96)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(parameterValues, FMaterialSwapParameters, 0x10)
        }
        static void ActorSetExternalColorParameter(AActor* Actor, FName FXName, FName ParameterName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorSetExternalColorParameter", 40)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x18, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorIsSkinFXRunning(AActor* Actor, FName FXName, bool& IsRunning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorIsSkinFXRunning", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsRunning, bool, 0x10)
        }
        static void ActorGetSkinFXTimeFactor(AActor* Actor, FName FXName, float& TimeFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorGetSkinFXTimeFactor", 20)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeFactor, float, 0x10)
        }
        static void ActorGetSkinFX(AActor* Actor, USkinFXComponent*& SkinFXComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorGetSkinFX", 16)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x8)
        }
        static void ActorEndSkinFX(AActor* Actor, FName endFX, ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorEndSkinFX", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(endFX, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorEndAllSkinFX(AActor* Actor, ESkinFXEffectEndStyle EndStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorEndAllSkinFX", 9)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorAnySkinFXRunning(AActor* Actor, bool& IsRunning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorAnySkinFXRunning", 9)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsRunning, bool, 0x8)
        }
        static void ActorAddSkinFXComponent(AActor* Actor, USkinFXComponent*& SkinFXComponent, bool detachAndDestroyWhenDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.SkinFX:ActorAddSkinFXComponent", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__SkinFX")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(detachAndDestroyWhenDone, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkinFXComponent, USkinFXComponent*, 0x8)
        }
    };


}
