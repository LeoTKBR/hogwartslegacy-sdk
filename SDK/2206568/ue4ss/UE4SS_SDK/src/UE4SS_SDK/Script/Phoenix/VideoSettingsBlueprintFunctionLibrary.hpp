#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAntiAliasingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENeuralRenderingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUpscaleBrand.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUpscaleMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrameGenerationModeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/GraphicsAdapterDesc.hpp>
#include <UE4SS_SDK/Script/Phoenix/LowLatencyModeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/NeuralRenderingModeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleMonitorInformation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UVideoSettingsBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static TArray<FIntPoint> SortResolutions(TArray<FIntPoint>& Resolutions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:SortResolutions", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resolutions, TArray<FIntPoint>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FIntPoint>, 0x10)
        }
        static bool ShouldEnableUpscaleSharpnessSlider(EUpscaleMode UpscaleMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:ShouldEnableUpscaleSharpnessSlider", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool ShouldEnableUpscaleModes(EAntiAliasingMode AntiAliasingMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:ShouldEnableUpscaleModes", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(AntiAliasingMode, EAntiAliasingMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool ShouldEnableRenderingResolutionsDropdown(EUpscaleMode UpscaleMode, EAntiAliasingMode AntiAliasingMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:ShouldEnableRenderingResolutionsDropdown", 3)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AntiAliasingMode, EAntiAliasingMode, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool ShouldEnableAntiAliasingDropdown(EUpscaleMode UpscaleMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:ShouldEnableAntiAliasingDropdown", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void SetCalibrationScreenMode(UObject* WorldContextObject, bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:SetCalibrationScreenMode", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsRaytracingEnabledInEngine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:IsRaytracingEnabledInEngine", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsRayTracingAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:IsRayTracingAvailable", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsRaytracedShadowsEnabledInGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:IsRaytracedShadowsEnabledInGame", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetUpscaleModePercentage(EUpscaleMode UpscaleMode, FIntPoint Resolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetUpscaleModePercentage", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Resolution.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Resolution.Y, 0x4, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static EUpscaleBrand GetUpscaleBrandForMode(EUpscaleMode InMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetUpscaleBrandForMode", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUpscaleBrand, 0x1)
        }
        static FNeuralRenderingModeInfo GetNeuralRenderingOffInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetNeuralRenderingOffInfo", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNeuralRenderingModeInfo, 0x0)
        }
        static FIntPoint GetMinResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetMinResolution", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint GetHighestAvailableResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetHighestAvailableResolution", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static bool GetHDRToneMapParameters(float& MinToneMapLuminance, float& MaxToneMapLuminance, float& MaxFullFrameTonemapLuminance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetHDRToneMapParameters", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinToneMapLuminance, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxToneMapLuminance, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxFullFrameTonemapLuminance, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static FFrameGenerationModeInfo GetFrameGenerationOffInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetFrameGenerationOffInfo", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameGenerationModeInfo, 0x0)
        }
        static bool GetDefaultUpscaleSharpnessIfChanged(EUpscaleMode InOldMode, EUpscaleMode InNewMode, float& OutSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetDefaultUpscaleSharpnessIfChanged", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InOldMode, EUpscaleMode, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewMode, EUpscaleMode, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSharpness, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FNeuralRenderingModeInfo GetDefaultNeuralRenderingInfoForUpscaler(EUpscaleMode UpscaleMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetDefaultNeuralRenderingInfoForUpscaler", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNeuralRenderingModeInfo, 0x4)
        }
        static FNeuralRenderingModeInfo GetClosestMatchingNeuralRenderingOptionForUpscaler(FNeuralRenderingModeInfo NeuralRenderingInfo, EUpscaleMode UpscaleBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetClosestMatchingNeuralRenderingOptionForUpscaler", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENeuralRenderingMode, NeuralRenderingInfo.Mode, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingInfo.ToneIntensityPercentage, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingInfo.DetailIntensityPercentage, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingInfo.CharacterIntensityPercentage, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(UpscaleBrand, EUpscaleMode, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNeuralRenderingModeInfo, 0x14)
        }
        static FFrameGenerationModeInfo GetClosestMatchingFrameGenerationOptionForUpscaler(FFrameGenerationModeInfo& FrameGenerationOption, EUpscaleMode UpscaleMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetClosestMatchingFrameGenerationOptionForUpscaler", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameGenerationOption, FFrameGenerationModeInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FFrameGenerationModeInfo, 0x20)
        }
        static TArray<EUpscaleMode> GetAvailableUpscaleModesForBrand(EUpscaleBrand InBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableUpscaleModesForBrand", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBrand, EUpscaleBrand, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EUpscaleMode>, 0x8)
        }
        static TArray<EUpscaleMode> GetAvailableUpscaleModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableUpscaleModes", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EUpscaleMode>, 0x0)
        }
        static TArray<EUpscaleBrand> GetAvailableUpscaleBrands()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableUpscaleBrands", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EUpscaleBrand>, 0x0)
        }
        static TArray<FIntPoint> GetAvailableResolutions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableResolutions", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FIntPoint>, 0x0)
        }
        static TMap<int32, FIntPoint> GetAvailableRenderingResolutions(FIntPoint MonitorNativeResolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableRenderingResolutions", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MonitorNativeResolution.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MonitorNativeResolution.Y, 0x0, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, int32, FIntPoint), 0x8)
        }
        static TArray<float> GetAvailableRatios()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableRatios", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        static TArray<ENeuralRenderingMode> GetAvailableNeuralRenderingOptions(EUpscaleBrand UpscaleBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableNeuralRenderingOptions", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleBrand, EUpscaleBrand, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<ENeuralRenderingMode>, 0x8)
        }
        static TArray<FSimpleMonitorInformation> GetAvailableMonitors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableMonitors", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSimpleMonitorInformation>, 0x0)
        }
        static TArray<FLowLatencyModeInfo> GetAvailableLowLatencyOptions(EUpscaleMode UpscaleMode, FFrameGenerationModeInfo& FrameGenInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableLowLatencyOptions", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameGenInfo, FFrameGenerationModeInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLowLatencyModeInfo>, 0x20)
        }
        static bool GetAvailableGPUs(TArray<FGraphicsAdapterDesc>& OutGPUs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableGPUs", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGPUs, TArray<FGraphicsAdapterDesc>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static TArray<int32> GetAvailableFramerateLimits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableFramerateLimits", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x0)
        }
        static TArray<FFrameGenerationModeInfo> GetAvailableFrameGenerationOptionsForMode(EUpscaleMode UpscaleMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableFrameGenerationOptionsForMode", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleMode, EUpscaleMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FFrameGenerationModeInfo>, 0x8)
        }
        static TArray<FFrameGenerationModeInfo> GetAvailableFrameGenerationOptions(EUpscaleBrand UpscaleBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableFrameGenerationOptions", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleBrand, EUpscaleBrand, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FFrameGenerationModeInfo>, 0x8)
        }
        static TArray<EAntiAliasingMode> GetAvailableAntiAliasingModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:GetAvailableAntiAliasingModes", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EAntiAliasingMode>, 0x0)
        }
        static bool DoesVideoCardSupportNeuralRendering(EUpscaleBrand UpscaleBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:DoesVideoCardSupportNeuralRendering", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(UpscaleBrand, EUpscaleBrand, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static EUpscaleMode ConvertModeToEquivBrandMode(EUpscaleMode InMode, EUpscaleBrand InBrand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VideoSettingsBlueprintFunctionLibrary:ConvertModeToEquivBrandMode", 3)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VideoSettingsBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMode, EUpscaleMode, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBrand, EUpscaleBrand, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUpscaleMode, 0x2)
        }
    };


}
