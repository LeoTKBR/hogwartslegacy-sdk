#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EImportanceWeight.hpp>
#include <UE4SS_SDK/Script/Engine/ImportanceTexture.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UImportanceSamplingLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static float RandomSobolFloat(int32 Index, int32 Dimension, float Seed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:RandomSobolFloat", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dimension, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Seed, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector RandomSobolCell3D(int32 Index, int32 NumCells, FVector Cell, FVector Seed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:RandomSobolCell3D", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumCells, int32, 0x4)
            UE_COPY_VECTOR(Cell, 0x8)
            UE_COPY_VECTOR(Seed, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector2D RandomSobolCell2D(int32 Index, int32 NumCells, FVector2D Cell, FVector2D Seed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:RandomSobolCell2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumCells, int32, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Cell.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Cell.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Seed.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Seed.Y, 0x10, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        static float NextSobolFloat(int32 Index, int32 Dimension, float PreviousValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:NextSobolFloat", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dimension, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(PreviousValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FVector NextSobolCell3D(int32 Index, int32 NumCells, FVector PreviousValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:NextSobolCell3D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumCells, int32, 0x4)
            UE_COPY_VECTOR(PreviousValue, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        static FVector2D NextSobolCell2D(int32 Index, int32 NumCells, FVector2D PreviousValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:NextSobolCell2D", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumCells, int32, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PreviousValue.Y, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x10)
        }
        static FImportanceTexture MakeImportanceTexture(UTexture2D* Texture, TEnumAsByte<EImportanceWeight::Type> WeightingFunc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:MakeImportanceTexture", 96)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WeightingFunc, TEnumAsByte<EImportanceWeight::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FImportanceTexture, 0x10)
        }
        static void ImportanceSample(FImportanceTexture& Texture, FVector2D& Rand, int32 Samples, float Intensity, FVector2D& SamplePosition, FLinearColor& SampleColor, float& SampleIntensity, float& SampleSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:ImportanceSample", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_COPY_PROPERTY_CUSTOM(Samples, int32, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x5C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Texture, FImportanceTexture, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rand, FVector2D, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(SamplePosition, FVector2D, 0x60)
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleColor, FLinearColor, 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIntensity, float, 0x78)
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleSize, float, 0x7C)
        }
        static void BreakImportanceTexture(FImportanceTexture& ImportanceTexture, UTexture2D*& Texture, TEnumAsByte<EImportanceWeight::Type>& WeightingFunc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ImportanceSamplingLibrary:BreakImportanceTexture", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__ImportanceSamplingLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImportanceTexture, FImportanceTexture, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(WeightingFunc, TEnumAsByte<EImportanceWeight::Type>, 0x58)
        }
    };


}
