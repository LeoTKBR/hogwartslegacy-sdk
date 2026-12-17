#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationFinalState.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UEmissiveAdaptationBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnrealToEV100(float UnrealExposure, float& EV100Exposure)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:UnrealToEV100", 8)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(UnrealExposure, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EV100Exposure, float, 0x4)
        }
        static void GetEmissiveAdaptationState(UObject* WorldContextObject, FEmissiveAdaptationFinalState& State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationState", 144)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(State, FEmissiveAdaptationFinalState, 0x8)
        }
        static void GetEmissiveAdaptationOutdoorsDayTime(UObject* WorldContextObject, float& OutdoorsDayTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationOutdoorsDayTime", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutdoorsDayTime, float, 0x8)
        }
        static void GetEmissiveAdaptationMinMaxExposureEV100(UObject* WorldContextObject, float& MinExposureEV100, float& MaxExposureEV100, float& BiasPow2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationMinMaxExposureEV100", 20)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinExposureEV100, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxExposureEV100, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(BiasPow2, float, 0x10)
        }
        static void GetEmissiveAdaptationMinMaxExposure(UObject* WorldContextObject, float& MinExposure, float& MaxExposure, float& Bias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationMinMaxExposure", 20)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinExposure, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxExposure, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Bias, float, 0x10)
        }
        static void GetEmissiveAdaptationFinalMultiplierClamped(UObject* WorldContextObject, float& FinalMultiplierClamped)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationFinalMultiplierClamped", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalMultiplierClamped, float, 0x8)
        }
        static void GetEmissiveAdaptationFinalMultiplier(UObject* WorldContextObject, float& FinalMultiplier, float& FactorMin, float& FactorMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:GetEmissiveAdaptationFinalMultiplier", 20)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalMultiplier, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(FactorMin, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(FactorMax, float, 0x10)
        }
        static void EV100ToUnreal(float EV100Exposure, float& UnrealExposure)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:EV100ToUnreal", 8)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EV100Exposure, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UnrealExposure, float, 0x4)
        }
        static void BiasFactorToEV100(float Factor, float& EV00Bias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:BiasFactorToEV100", 8)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Factor, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EV00Bias, float, 0x4)
        }
        static void BiasFactor(float EV00Bias, float& Factor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.EmissiveAdaptationBlueprintLibrary:BiasFactor", 8)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__EmissiveAdaptationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EV00Bias, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Factor, float, 0x4)
        }
    };


}
