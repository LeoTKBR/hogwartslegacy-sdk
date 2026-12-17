#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ETransformedParameterSource.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/ETransformedParameterSpace.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParametersSimple.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapScalarParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTextureParameter.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTransformedPosition.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTransformedVector.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapVectorParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SimpleMaterialSwapParametersIsEmpty(FMaterialSwapParametersSimple& ParameterSet, bool& bIsEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SimpleMaterialSwapParametersIsEmpty", 49)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMaterialSwapParametersSimple, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEmpty, bool, 0x30)
        }
        static FString SimpleMaterialSwapParametersDump(FMaterialSwapParametersSimple ParameterSet, FString& Delimiter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SimpleMaterialSwapParametersDump", 80)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapScalarParameter>, ParameterSet.Scalars, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapVectorParameter>, ParameterSet.Vectors, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTextureParameter>, ParameterSet.Textures, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Delimiter, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x40)
        }
        static FMaterialSwapParametersSimple SimpleCombineMaterialSwapParameters(FMaterialSwapParametersSimple A, FMaterialSwapParametersSimple b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SimpleCombineMaterialSwapParameters", 144)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapScalarParameter>, A.Scalars, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapVectorParameter>, A.Vectors, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTextureParameter>, A.Textures, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapScalarParameter>, b.Scalars, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapVectorParameter>, b.Vectors, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTextureParameter>, b.Textures, 0x30, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x60)
        }
        static FMaterialSwapParametersSimple SetSimpleMaterialSwapParametersVector(FMaterialSwapParametersSimple& Parameters, FMaterialSwapVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetSimpleMaterialSwapParametersVector", 120)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParametersSimple, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x48)
        }
        static FMaterialSwapParametersSimple SetSimpleMaterialSwapParametersTexture(FMaterialSwapParametersSimple& Parameters, FMaterialSwapTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetSimpleMaterialSwapParametersTexture", 112)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParametersSimple, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x40)
        }
        static FMaterialSwapParametersSimple SetSimpleMaterialSwapParametersScalar(FMaterialSwapParametersSimple& Parameters, FMaterialSwapScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetSimpleMaterialSwapParametersScalar", 112)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x30, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParametersSimple, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x40)
        }
        static void SetMaterialSwapTransformedPairClosestBone(FMaterialSwapParameters& Parameters, AActor* Actor, FName PositionParameterName, FName VectorParameterName, FVector WorldPosition, FVector WorldVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapTransformedPairClosestBone", 128)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(PositionParameterName, FName, 0x58)
            UE_COPY_PROPERTY_CUSTOM(VectorParameterName, FName, 0x60)
            UE_COPY_VECTOR(WorldPosition, 0x68)
            UE_COPY_VECTOR(WorldVector, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
        }
        static FMaterialSwapParameters SetMaterialSwapParametersVector(FMaterialSwapParameters& Parameters, FMaterialSwapVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapParametersVector", 184)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x50, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x68)
        }
        static FMaterialSwapParameters SetMaterialSwapParametersTransformedVector(FMaterialSwapParameters& Parameters, FMaterialSwapTransformedVector TransformedVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapParametersTransformedVector", 216)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x88)
        }
        static FMaterialSwapParameters SetMaterialSwapParametersTransformedPosition(FMaterialSwapParameters& Parameters, FMaterialSwapTransformedPosition TransformedPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapParametersTransformedPosition", 216)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x88)
        }
        static FMaterialSwapParameters SetMaterialSwapParametersTexture(FMaterialSwapParameters& Parameters, FMaterialSwapTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapParametersTexture", 176)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x50, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x60)
        }
        static FMaterialSwapParameters SetMaterialSwapParametersScalar(FMaterialSwapParameters& Parameters, FMaterialSwapScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:SetMaterialSwapParametersScalar", 176)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x50, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x60)
        }
        static void MaterialSwapParametersIsEmpty(FMaterialSwapParameters& ParameterSet, bool& bIsEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MaterialSwapParametersIsEmpty", 81)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMaterialSwapParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEmpty, bool, 0x50)
        }
        static FString MaterialSwapParametersDump(FMaterialSwapParameters ParameterSet, FString& Delimiter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MaterialSwapParametersDump", 112)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, ParameterSet.TransformedPositions, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, ParameterSet.TransformedVectors, 0x0, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Delimiter, FString, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x60)
        }
        static FMaterialSwapParametersSimple MakeSimpleMaterialSwapParametersVector(FMaterialSwapVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeSimpleMaterialSwapParametersVector", 72)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x18)
        }
        static FMaterialSwapParametersSimple MakeSimpleMaterialSwapParametersTexture(FMaterialSwapTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeSimpleMaterialSwapParametersTexture", 64)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x10)
        }
        static FMaterialSwapParametersSimple MakeSimpleMaterialSwapParametersScalar(FMaterialSwapScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeSimpleMaterialSwapParametersScalar", 64)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x10)
        }
        static FMaterialSwapParametersSimple MakeSimpleMaterialSwapParameters(TArray<FMaterialSwapScalarParameter> Scalars, TArray<FMaterialSwapVectorParameter> Vectors, TArray<FMaterialSwapTextureParameter> Textures)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeSimpleMaterialSwapParameters", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Scalars, TArray<FMaterialSwapScalarParameter>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Vectors, TArray<FMaterialSwapVectorParameter>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Textures, TArray<FMaterialSwapTextureParameter>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x30)
        }
        static FMaterialSwapTransformedVector MakeMaterialSwapTransformedVectorClosestBone(AActor* Actor, FName ParameterName, FVector WorldPosition, FVector WorldVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapTransformedVectorClosestBone", 92)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_VECTOR(WorldPosition, 0x10)
            UE_COPY_VECTOR(WorldVector, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapTransformedVector, 0x28)
        }
        static FMaterialSwapTransformedVector MakeMaterialSwapTransformedVector(AActor* Actor, FName ParameterName, FVector Vector, ETransformedParameterSpace Space, FName TransformSource, ETransformedParameterSource TransformType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapTransformedVector", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_VECTOR(Vector, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Space, ETransformedParameterSpace, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TransformSource, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TransformType, ETransformedParameterSource, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapTransformedVector, 0x2C)
        }
        static FMaterialSwapTransformedPosition MakeMaterialSwapTransformedPositionClosestBone(AActor* Actor, FName ParameterName, FVector WorldPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapTransformedPositionClosestBone", 80)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_VECTOR(WorldPosition, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapTransformedPosition, 0x1C)
        }
        static FMaterialSwapTransformedPosition MakeMaterialSwapTransformedPosition(AActor* Actor, FName ParameterName, FVector Position, ETransformedParameterSpace Space, FName TransformSource, ETransformedParameterSource TransformType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapTransformedPosition", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Space, ETransformedParameterSpace, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TransformSource, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TransformType, ETransformedParameterSource, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapTransformedPosition, 0x2C)
        }
        static FMaterialSwapParameters MakeMaterialSwapTransformedPairClosestBone(AActor* Actor, FName PositionParameterName, FName VectorParameterName, FVector WorldPosition, FVector WorldVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapTransformedPairClosestBone", 128)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PositionParameterName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VectorParameterName, FName, 0x10)
            UE_COPY_VECTOR(WorldPosition, 0x18)
            UE_COPY_VECTOR(WorldVector, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x30)
        }
        static FMaterialSwapParameters MakeMaterialSwapParametersVector(FMaterialSwapVectorParameter Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParametersVector", 104)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Vector.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Vector.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x18)
        }
        static FMaterialSwapParameters MakeMaterialSwapParametersTexture(FMaterialSwapTextureParameter Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParametersTexture", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Texture.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture*, Texture.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x10)
        }
        static FMaterialSwapParameters MakeMaterialSwapParametersScalar(FMaterialSwapScalarParameter Scalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParametersScalar", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Scalar.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scalar.Value, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x10)
        }
        static FMaterialSwapParameters MakeMaterialSwapParametersFromSimple(FMaterialSwapParametersSimple Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParametersFromSimple", 128)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapScalarParameter>, Parameters.Scalars, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapVectorParameter>, Parameters.Vectors, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTextureParameter>, Parameters.Textures, 0x0, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x30)
        }
        static FMaterialSwapParametersSimple MakeMaterialSwapParametersFromNotSimple(FMaterialSwapParameters Parameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParametersFromNotSimple", 128)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, Parameters.TransformedPositions, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, Parameters.TransformedVectors, 0x0, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x50)
        }
        static FMaterialSwapParameters MakeMaterialSwapParameters(TArray<FMaterialSwapScalarParameter>& Scalars, TArray<FMaterialSwapVectorParameter>& Vectors, TArray<FMaterialSwapTextureParameter>& Textures, TArray<FMaterialSwapTransformedPosition>& TransformedPositions, TArray<FMaterialSwapTransformedVector>& TransformedVectors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:MakeMaterialSwapParameters", 160)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Scalars, TArray<FMaterialSwapScalarParameter>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vectors, TArray<FMaterialSwapVectorParameter>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<FMaterialSwapTextureParameter>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformedPositions, TArray<FMaterialSwapTransformedPosition>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformedVectors, TArray<FMaterialSwapTransformedVector>, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x50)
        }
        static FMaterialSwapParametersSimple EmptySimpleMaterialSwapParameters(FMaterialSwapParametersSimple& ParameterSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:EmptySimpleMaterialSwapParameters", 96)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMaterialSwapParametersSimple, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParametersSimple, 0x30)
        }
        static FMaterialSwapParameters EmptyMaterialSwapParameters(FMaterialSwapParameters& ParameterSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:EmptyMaterialSwapParameters", 160)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterSet, FMaterialSwapParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x50)
        }
        static FMaterialSwapParameters CombineSimpleMaterialSwapParameters(FMaterialSwapParameters A, FMaterialSwapParametersSimple b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:CombineSimpleMaterialSwapParameters", 208)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, A.TransformedPositions, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, A.TransformedVectors, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapScalarParameter>, b.Scalars, 0x50, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapVectorParameter>, b.Vectors, 0x50, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTextureParameter>, b.Textures, 0x50, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0x80)
        }
        static FMaterialSwapParameters CombineMaterialSwapParameters(FMaterialSwapParameters A, FMaterialSwapParameters b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterBlueprintLibrary:CombineMaterialSwapParameters", 240)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, A.TransformedPositions, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, A.TransformedVectors, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedPosition>, b.TransformedPositions, 0x50, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FMaterialSwapTransformedVector>, b.TransformedVectors, 0x50, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialSwapParameters, 0xA0)
        }
    };


}
