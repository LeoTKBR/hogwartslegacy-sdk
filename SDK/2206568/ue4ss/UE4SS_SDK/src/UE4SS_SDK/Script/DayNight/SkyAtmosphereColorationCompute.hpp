#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeDirLight.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeParams.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeSampleDirectionParams.hpp>
#include <UE4SS_SDK/Script/DayNight/ESkyAtmosphereColorationComputeOutput.hpp>
#include <UE4SS_SDK/Script/DayNight/ESkyAtmosphereColorationComputeType.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyAtmosphereColorationCompute : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SkySunInfo(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& SunInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkySunInfo", 204)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SunInfo, FDayNightLightSkyAtmosphereComputeDirLight, 0x80)
        }
        static void SkyMoonInfo(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& MoonInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyMoonInfo", 204)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MoonInfo, FDayNightLightSkyAtmosphereComputeDirLight, 0x80)
        }
        static void SkyDirectionalInfo(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& DirectionalLightInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyDirectionalInfo", 204)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DirectionalLightInfo, FDayNightLightSkyAtmosphereComputeDirLight, 0x80)
        }
        static void SkyColorsLitPacked(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, TArray<FVector>& Directions, TArray<FLinearColor>& SkyColorsRGBIntensityAs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorsLitPacked", 160)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Directions, TArray<FVector>, 0x80)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColorsRGBIntensityAs, TArray<FLinearColor>, 0x90)
        }
        static void SkyColorsLitCompute(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors, ESkyAtmosphereColorationComputeType ComputeType, ESkyAtmosphereColorationComputeOutput OutputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorsLitCompute", 162)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_COPY_PROPERTY_CUSTOM(ComputeType, ESkyAtmosphereColorationComputeType, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(OutputType, ESkyAtmosphereColorationComputeOutput, 0xA1)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Directions, TArray<FVector>, 0x80)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColors, TArray<FLinearColor>, 0x90)
        }
        static void SkyColorsLitComposited(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorsLitComposited", 160)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Directions, TArray<FVector>, 0x80)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColors, TArray<FLinearColor>, 0x90)
        }
        static void SkyColorsLit(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors, TArray<float>& SkyIntensites)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorsLit", 176)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Directions, TArray<FVector>, 0x80)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColors, TArray<FLinearColor>, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyIntensites, TArray<float>, 0xA0)
        }
        static void SkyColorSamplingDirection(FDayNightLightSkyAtmosphereComputeSampleDirectionParams DirectionParams, FVector Direction, FVector& SamplingDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorSamplingDirection", 40)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DirectionParams.SampleOffsetAltitudeDegrees, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DirectionParams.MinimumSampleAltitudeDegrees, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DirectionParams.MaximumSampleAltitudeDegrees, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DirectionParams.bMirrorLowerHemisphere, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DirectionParams.bUseMinimumSampleAltitudeDegrees, 0x0, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DirectionParams.bUseMaximumSampleAltitudeDegrees, 0x0, 0xE)
            UE_COPY_VECTOR(Direction, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SamplingDirection, FVector, 0x1C)
        }
        static void SkyColorLitCompute(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor, ESkyAtmosphereColorationComputeType ComputeType, ESkyAtmosphereColorationComputeOutput OutputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorLitCompute", 158)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_COPY_VECTOR(Direction, 0x80)
            UE_COPY_PROPERTY_CUSTOM(ComputeType, ESkyAtmosphereColorationComputeType, 0x9C)
            UE_COPY_PROPERTY_CUSTOM(OutputType, ESkyAtmosphereColorationComputeOutput, 0x9D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColor, FLinearColor, 0x8C)
        }
        static void SkyColorLit(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor, float& SkyIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorLit", 160)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_COPY_VECTOR(Direction, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColor, FLinearColor, 0x8C)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyIntensity, float, 0x9C)
        }
        static void SkyColorBase(UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SkyColorBase", 156)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.SunParams, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeDirectionalLightParams, Params.MoonParams, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDayNightLightSkyAtmosphereComputeSampleDirectionParams, Params.DirectionParams, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturation, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bDesaturateWithOvercast, 0x8, 0x74)
            UE_COPY_VECTOR(Direction, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SkyColor, FLinearColor, 0x8C)
        }
        static void SetupDebugPrimitive(UPrimitiveComponent* Component, bool bIsSelectable, bool bShowInReflections)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyAtmosphereColorationCompute:SetupDebugPrimitive", 10)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyAtmosphereColorationCompute")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsSelectable, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bShowInReflections, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
