#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXPokeNiagara.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXBool.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXFloat.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXInt.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXQuat.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXVector.hpp>
#include <UE4SS_SDK/Script/Phoenix/PokeNiagaraFXVector4.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2Poke : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void FXPokeSkinFXVectorParameter(FMultiFX2Handle& FXHandle, TSubclassOf<ASkinFXDefinition> FX, FName Parameter, FVector Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeSkinFXVectorParameter", 37)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x10)
            UE_COPY_VECTOR(Value, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x24)
        }
        static void FXPokeSkinFXScalarParameter(FMultiFX2Handle& FXHandle, TSubclassOf<ASkinFXDefinition> FX, FName Parameter, float Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeSkinFXScalarParameter", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void FXPokeSkinFXParameters(FMultiFX2Handle& FXHandle, TSubclassOf<ASkinFXDefinition> FX, FMaterialSwapParameters Parameters, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeSkinFXParameters", 97)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, Parameters.TransformedPositions, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, Parameters.TransformedVectors, 0x10, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x60)
        }
        static void FXPokeSkinFXColorParameter(FMultiFX2Handle& FXHandle, TSubclassOf<ASkinFXDefinition> FX, FName Parameter, FLinearColor Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeSkinFXColorParameter", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(FX, TSubclassOf<ASkinFXDefinition>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x18, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void FXPokeNiagaraVector4(FMultiFX2Handle& FXHandle, FPokeNiagaraFXVector4 FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraVector4", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector4, FXPoke.Vector, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x30)
        }
        static void FXPokeNiagaraVector(FMultiFX2Handle& FXHandle, FPokeNiagaraFXVector FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraVector", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, FXPoke.Vector, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void FXPokeNiagaraQuat(FMultiFX2Handle& FXHandle, FPokeNiagaraFXQuat FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraQuat", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRotator, FXPoke.Rotator, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void FXPokeNiagaraInt(FMultiFX2Handle& FXHandle, FPokeNiagaraFXInt FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraInt", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FXPoke.Value, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        static void FXPokeNiagaraFloat(FMultiFX2Handle& FXHandle, FPokeNiagaraFXFloat FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraFloat", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FXPoke.Value, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        static void FXPokeNiagaraColor(FMultiFX2Handle& FXHandle, FPokeNiagaraFXColor FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraColor", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, FXPoke.Color, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void FXPokeNiagaraBool(FMultiFX2Handle& FXHandle, FPokeNiagaraFXBool FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagaraBool", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, FXPoke.bValue, 0x8, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        static void FXPokeNiagara(FMultiFX2Handle& FXHandle, FFXPokeNiagara FXPoke, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeNiagara", 129)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXFloat>, FXPoke.Floats, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXColor>, FXPoke.Colors, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXVector>, FXPoke.Vectors, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXVector4>, FXPoke.Vector4s, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXQuat>, FXPoke.Quats, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXInt>, FXPoke.Ints, 0x8, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FPokeNiagaraFXBool>, FXPoke.Bools, 0x8, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x80)
        }
        static void FXPokeMaterialSwapVectorParameter(FMultiFX2Handle& FXHandle, FName Parameter, FVector Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeMaterialSwapVectorParameter", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x8)
            UE_COPY_VECTOR(Value, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void FXPokeMaterialSwapScalarParameter(FMultiFX2Handle& FXHandle, FName Parameter, float Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeMaterialSwapScalarParameter", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        static void FXPokeMaterialSwapParameters(FMultiFX2Handle& FXHandle, FMaterialSwapParameters Parameters, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeMaterialSwapParameters", 89)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, Parameters.TransformedPositions, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, Parameters.TransformedVectors, 0x8, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x58)
        }
        static void FXPokeMaterialSwapColorParameter(FMultiFX2Handle& FXHandle, FName Parameter, FLinearColor Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2Poke:FXPokeMaterialSwapColorParameter", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MultiFX2Poke")
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
    };


}
