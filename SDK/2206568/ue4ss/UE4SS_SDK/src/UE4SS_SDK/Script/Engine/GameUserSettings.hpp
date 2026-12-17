#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EWindowMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UGameUserSettings;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameUserSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bUseVSync{}; // 0x28
        bool bUseDynamicResolution{}; // 0x29
        uint8 padding_1[0x66]{}; // 0x2A
        uint32 ResolutionSizeX{}; // 0x90
        uint32 ResolutionSizeY{}; // 0x94
        uint32 LastUserConfirmedResolutionSizeX{}; // 0x98
        uint32 LastUserConfirmedResolutionSizeY{}; // 0x9C
        int32 WindowPosX{}; // 0xA0
        int32 WindowPosY{}; // 0xA4
        int32 FullscreenMode{}; // 0xA8
        int32 LastConfirmedFullscreenMode{}; // 0xAC
        int32 PreferredFullscreenMode{}; // 0xB0
        uint32 Version{}; // 0xB4
        int32 AudioQualityLevel{}; // 0xB8
        int32 LastConfirmedAudioQualityLevel{}; // 0xBC
        float FrameRateLimit{}; // 0xC0
        uint8 padding_2[0x4]{}; // 0xC4
        int32 DesiredScreenWidth{}; // 0xC8
        bool bUseDesiredScreenHeight{}; // 0xCC
        uint8 padding_3[0x3]{}; // 0xCD
        int32 DesiredScreenHeight{}; // 0xD0
        int32 LastUserConfirmedDesiredScreenWidth{}; // 0xD4
        int32 LastUserConfirmedDesiredScreenHeight{}; // 0xD8
        float LastRecommendedScreenWidth{}; // 0xDC
        float LastRecommendedScreenHeight{}; // 0xE0
        float LastCPUBenchmarkResult{}; // 0xE4
        float LastGPUBenchmarkResult{}; // 0xE8
        uint8 padding_4[0x4]{}; // 0xEC
        TArray<float> LastCPUBenchmarkSteps{}; // 0xF0
        TArray<float> LastGPUBenchmarkSteps{}; // 0x100
        float LastGPUBenchmarkMultiplier{}; // 0x110
        bool bUseHDRDisplayOutput{}; // 0x114
        uint8 padding_5[0x3]{}; // 0x115
        int32 HDRDisplayOutputNits{}; // 0x118
        uint8 padding_6[0x4]{}; // 0x11C
        FMulticastScriptDelegate OnGameUserSettingsUINeedsUpdate{}; // 0x120
        uint8 padding_7[0x8]{}; // 0x130

        // Functions.
        void ValidateSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ValidateSettings", 0)
            UE_CALL_FUNCTION()
        }
        bool SupportsHDRDisplayOutput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SupportsHDRDisplayOutput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetVSyncEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetVSyncEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisualEffectQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetVisualEffectQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetViewDistanceQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetViewDistanceQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetToDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextureQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetTextureQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetShadowQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadingQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetShadingQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScreenResolution(FIntPoint Resolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetScreenResolution", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Resolution.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Resolution.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetResolutionScaleValueEx(float NewScaleValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetResolutionScaleValueEx", 4)
            UE_COPY_PROPERTY_CUSTOM(NewScaleValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResolutionScaleValue(int32 NewScaleValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetResolutionScaleValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewScaleValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResolutionScaleNormalized(float NewScaleNormalized)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetResolutionScaleNormalized", 4)
            UE_COPY_PROPERTY_CUSTOM(NewScaleNormalized, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPostProcessingQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetPostProcessingQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverallScalabilityLevel(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetOverallScalabilityLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullscreenMode(TEnumAsByte<EWindowMode::Type> InFullscreenMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetFullscreenMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InFullscreenMode, TEnumAsByte<EWindowMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFrameRateLimit(float NewLimit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetFrameRateLimit", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLimit, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFoliageQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetFoliageQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicResolutionEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetDynamicResolutionEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetCustomQuality(FString& InScalabilityGroupName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetCustomQuality", 21)
            UE_COPY_PROPERTY_CUSTOM(InScalabilityGroupName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void SetBenchmarkFallbackValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetBenchmarkFallbackValues", 0)
            UE_CALL_FUNCTION()
        }
        void SetAudioQualityLevel(int32 QualityLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetAudioQualityLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(QualityLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAntiAliasingQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SetAntiAliasingQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SaveSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:SaveSettings", 0)
            UE_CALL_FUNCTION()
        }
        void RunHardwareBenchmark(int32 WorkScale, float CPUMultiplier, float GPUMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:RunHardwareBenchmark", 12)
            UE_COPY_PROPERTY_CUSTOM(WorkScale, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CPUMultiplier, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(GPUMultiplier, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void RevertVideoMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:RevertVideoMode", 0)
            UE_CALL_FUNCTION()
        }
        void ResetToCurrentSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ResetToCurrentSettings", 0)
            UE_CALL_FUNCTION()
        }
        void LoadSettings(bool bForceReload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:LoadSettings", 1)
            UE_COPY_PROPERTY_CUSTOM(bForceReload, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsVSyncEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsVSyncEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsVSyncDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsVSyncDirty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsScreenResolutionDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsScreenResolutionDirty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHDREnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsHDREnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFullscreenModeDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsFullscreenModeDirty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDynamicResolutionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsDynamicResolutionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDynamicResolutionDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsDynamicResolutionDirty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:IsDirty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetVisualEffectQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetVisualEffectQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetViewDistanceQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetViewDistanceQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTextureQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetTextureQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSyncInterval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetSyncInterval", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetShadowQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetShadowQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetShadingQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetShadingQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FIntPoint GetScreenResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetScreenResolution", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        float GetResolutionScaleNormalized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetResolutionScaleNormalized", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetResolutionScaleInformationEx(float& CurrentScaleNormalized, float& CurrentScaleValue, float& MinScaleValue, float& MaxScaleValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetResolutionScaleInformationEx", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentScaleNormalized, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentScaleValue, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinScaleValue, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxScaleValue, float, 0xC)
        }
        void GetResolutionScaleInformation(float& CurrentScaleNormalized, int32& CurrentScaleValue, int32& MinScaleValue, int32& MaxScaleValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetResolutionScaleInformation", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentScaleNormalized, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentScaleValue, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinScaleValue, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxScaleValue, int32, 0xC)
        }
        float GetRecommendedResolutionScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetRecommendedResolutionScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TEnumAsByte<EWindowMode::Type> GetPreferredFullscreenMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetPreferredFullscreenMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EWindowMode::Type>, 0x0)
        }
        int32 GetPostProcessingQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetPostProcessingQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetOverallScalabilityLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetOverallScalabilityLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FIntPoint GetLastConfirmedScreenResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetLastConfirmedScreenResolution", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        TEnumAsByte<EWindowMode::Type> GetLastConfirmedFullscreenMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetLastConfirmedFullscreenMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EWindowMode::Type>, 0x0)
        }
        static UGameUserSettings* GetGameUserSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetGameUserSettings", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameUserSettings*, 0x0)
        }
        TEnumAsByte<EWindowMode::Type> GetFullscreenMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetFullscreenMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EWindowMode::Type>, 0x0)
        }
        float GetFrameRateLimit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetFrameRateLimit", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetFramePace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetFramePace", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFoliageQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetFoliageQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FIntPoint GetDesktopResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetDesktopResolution", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static FIntPoint GetDefaultWindowPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetDefaultWindowPosition", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        static TEnumAsByte<EWindowMode::Type> GetDefaultWindowMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetDefaultWindowMode", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EWindowMode::Type>, 0x0)
        }
        float GetDefaultResolutionScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetDefaultResolutionScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FIntPoint GetDefaultResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetDefaultResolution", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__GameUserSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        bool GetCustomQuality(FString& InScalabilityGroupName, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetCustomQuality", 21)
            UE_COPY_PROPERTY_CUSTOM(InScalabilityGroupName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        int32 GetCurrentHDRDisplayNits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetCurrentHDRDisplayNits", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAudioQualityLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetAudioQualityLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAntiAliasingQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:GetAntiAliasingQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void EnableHDRDisplayOutput(bool bEnable, int32 DisplayNits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:EnableHDRDisplayOutput", 8)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DisplayNits, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ConfirmVideoMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ConfirmVideoMode", 0)
            UE_CALL_FUNCTION()
        }
        void ApplySettings(bool bCheckForCommandLineOverrides)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ApplySettings", 1)
            UE_COPY_PROPERTY_CUSTOM(bCheckForCommandLineOverrides, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyResolutionSettings(bool bCheckForCommandLineOverrides)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ApplyResolutionSettings", 1)
            UE_COPY_PROPERTY_CUSTOM(bCheckForCommandLineOverrides, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyNonResolutionSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ApplyNonResolutionSettings", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyHardwareBenchmarkResults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.GameUserSettings:ApplyHardwareBenchmarkResults", 0)
            UE_CALL_FUNCTION()
        }
    };


}
