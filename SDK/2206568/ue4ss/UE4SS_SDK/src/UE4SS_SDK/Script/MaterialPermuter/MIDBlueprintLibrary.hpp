#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDScalarParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDTextureParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MIDVectorParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInstanceDynamic;
    class UPrimitiveComponent;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMIDBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetMIDParametersVector(FMIDParameters& Parameters, FMIDVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:SetMIDParametersVector", 72)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x0)
        }
        static void SetMIDParametersTexture(FMIDParameters& Parameters, FMIDTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:SetMIDParametersTexture", 64)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x0)
        }
        static void SetMIDParametersScalar(FMIDParameters& Parameters, FMIDScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:SetMIDParametersScalar", 60)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x0)
        }
        static void PrimitiveCreateMIDs(UPrimitiveComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:PrimitiveCreateMIDs", 8)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrimitiveApplyMIDParameters(UPrimitiveComponent* Component, FMIDParameters& Parameters, bool bAutoCreateMIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:PrimitiveApplyMIDParameters", 57)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAutoCreateMIDs, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x8)
        }
        static void MIDParametersIsEmpty(FMIDParameters& ParameterSet, bool& bIsEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MIDParametersIsEmpty", 49)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMIDParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEmpty, bool, 0x30)
        }
        static FMIDVectorParameter MakeMIDVectorParameter(FName Name, FLinearColor Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDVectorParameter", 48)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Vector.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Vector.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Vector.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Vector.A, 0x8, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDVectorParameter, 0x18)
        }
        static FMIDTextureParameter MakeMIDTextureParameter(FName Name, UTexture* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDTextureParameter", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDTextureParameter, 0x10)
        }
        static FMIDScalarParameter MakeMIDScalarParameter(FName Name, float Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDScalarParameter", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scalar, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDScalarParameter, 0xC)
        }
        static FMIDParameters MakeMIDParametersVector(FMIDVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDParametersVector", 72)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x18)
        }
        static FMIDParameters MakeMIDParametersTexture(FMIDTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDParametersTexture", 64)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x10)
        }
        static FMIDParameters MakeMIDParametersScalar(FMIDScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDParametersScalar", 64)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x10)
        }
        static FMIDParameters MakeMIDParameters(TArray<FMIDScalarParameter>& Scalars, TArray<FMIDVectorParameter>& Vectors, TArray<FMIDTextureParameter>& Textures)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:MakeMIDParameters", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Scalars, TArray<FMIDScalarParameter>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vectors, TArray<FMIDVectorParameter>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<FMIDTextureParameter>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x30)
        }
        static FMIDParameters EmptyMIDParameters(FMIDParameters& ParameterSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:EmptyMIDParameters", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMIDParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x30)
        }
        static FMIDParameters CombineMIDParameters(FMIDParameters A, FMIDParameters b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:CombineMIDParameters", 144)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDScalarParameter>, A.Scalars, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDVectorParameter>, A.Vectors, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDTextureParameter>, A.Textures, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDScalarParameter>, b.Scalars, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDVectorParameter>, b.Vectors, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMIDTextureParameter>, b.Textures, 0x30, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMIDParameters, 0x60)
        }
        static void ApplyMIDParameters(UMaterialInstanceDynamic* Mid, FMIDParameters& Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:ApplyMIDParameters", 56)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mid, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x8)
        }
        static void ActorCreateMIDs(AActor* Actor, bool bIncludeChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:ActorCreateMIDs", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildActors, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorApplyMIDParameters(AActor* Actor, FMIDParameters& Parameters, bool bIncludeChildActors, bool bAutoCreateMIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MIDBlueprintLibrary:ActorApplyMIDParameters", 58)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MIDBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildActors, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bAutoCreateMIDs, bool, 0x39)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMIDParameters, 0x8)
        }
    };


}
