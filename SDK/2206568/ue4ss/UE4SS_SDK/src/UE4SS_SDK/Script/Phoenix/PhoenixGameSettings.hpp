#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/EHighContrastMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/GameUserSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAntiAliasingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELowLatencyMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUpscaleMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrameGenerationModeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/GraphicsAdapterDesc.hpp>
#include <UE4SS_SDK/Script/Phoenix/NeuralRenderingModeInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixCameraSettingsData.hpp>
#include <UE4SS_SDK/Script/SlateCore/EColorVisionDeficiency.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixGameSettings;
    class UPopupScreen;

    // Super Size: 0x138
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixGameSettings : public WSDK::UGameUserSettings
    {
    public:
        // Properties.
        uint8 padding_1[0x4]{}; // 0x138
        float EffectsSoundVolume{}; // 0x13C
        float MusicSoundVolume{}; // 0x140
        float VoiceSoundVolume{}; // 0x144
        bool SoundMuted{}; // 0x148
        bool MonoAudio{}; // 0x149
        uint8 padding_2[0x2]{}; // 0x14A
        float DynamicRange{}; // 0x14C
        FString MasteringSuite{}; // 0x150
        bool bEnableRaytracingShadows{}; // 0x160
        bool bEnableRaytracingReflections{}; // 0x161
        bool bEnableRaytracingAO{}; // 0x162
        uint8 padding_3[0x5]{}; // 0x163
        FString PerformanceMode{}; // 0x168
        uint8 padding_4[0x1]{}; // 0x178
        bool bFrameRateUncapped{}; // 0x179
        uint8 padding_5[0x36]{}; // 0x17A
        FPhoenixCameraSettingsData CameraSettings{}; // 0x1B0
        bool MenuReaderEnabled{}; // 0x238
        uint8 padding_6[0x7]{}; // 0x239
        FString MenuReaderVoiceID{}; // 0x240
        FString MenuReaderVoiceDescription{}; // 0x250
        FString MenuReaderVoiceGender{}; // 0x260
        float MenuReaderVolume{}; // 0x270
        EColorVisionDeficiency ColorVisionDeficiencyType{}; // 0x274
        uint8 padding_7[0x3]{}; // 0x275
        float CursorSpeedMultiplier{}; // 0x278
        int32 MiniMapSize{}; // 0x27C
        float MiniMapOpacity{}; // 0x280
        bool PathLineEnabled{}; // 0x284
        uint8 padding_8[0x3]{}; // 0x285
        float AccessibilityAudioCueOpacity{}; // 0x288
        float AccessibilityAudioCueScale{}; // 0x28C
        bool UseMinimalHud{}; // 0x290
        bool ShowTargetHighlights{}; // 0x291
        bool ShowTargetName{}; // 0x292
        bool ShowHudBeacons{}; // 0x293
        bool ShowNotificationElements{}; // 0x294
        bool ShowXPElements{}; // 0x295
        bool ShowMissionElements{}; // 0x296
        bool ShowSpellElements{}; // 0x297
        bool ShowMeterElements{}; // 0x298
        bool ShowMapElements{}; // 0x299
        bool ShowTargetElements{}; // 0x29A
        bool ShowSpecialNotificationElements{}; // 0x29B
        bool ShowTutorialElements{}; // 0x29C
        bool ShowToolWheelElements{}; // 0x29D
        bool ShowEnemyDamageElements{}; // 0x29E
        bool ShowBeastControls{}; // 0x29F
        int32 FontSizeOffset{}; // 0x2A0
        int32 FontIndex{}; // 0x2A4
        int32 HighContrastMode{}; // 0x2A8
        bool AudioVisualizer{}; // 0x2AC
        bool bEnableKeyboardSprintWalkToggle{}; // 0x2AD
        bool bAccessibilitySpellToggle{}; // 0x2AE
        bool SubtitlesEnabled{}; // 0x2AF
        bool ArachnophobiaModeEnabled{}; // 0x2B0
        bool ControllerRumble{}; // 0x2B1
        bool RGBPeripheralsEnabled{}; // 0x2B2
        bool AlwaysUseCameraAiming{}; // 0x2B3
        uint8 padding_9[0x4]{}; // 0x2B4
        FString INILanguageSetting{}; // 0x2B8
        FString SwitchTextLanguageSetting{}; // 0x2C8
        bool TiltControls{}; // 0x2D8
        uint8 padding_10[0x3]{}; // 0x2D9
        float TiltSensitivity{}; // 0x2DC
        bool bIsUpscaleModeModified{}; // 0x2E0
        EUpscaleMode UpscaleMode{}; // 0x2E1
        uint8 padding_11[0x2]{}; // 0x2E2
        float UpscaleSoftness{}; // 0x2E4
        bool bIsUpscaleSoftnessModified{}; // 0x2E8
        uint8 padding_12[0x17]{}; // 0x2E9
        EAntiAliasingMode AntiAliasingMode{}; // 0x300
        EAntiAliasingMode DefaultAntiAliasingMode{}; // 0x301
        uint8 padding_13[0x1]{}; // 0x302
        ELowLatencyMode LatencyMode{}; // 0x303
        uint8 padding_14[0x4]{}; // 0x304
        FFrameGenerationModeInfo FrameGeneration{}; // 0x308
        uint8 padding_15[0x28]{}; // 0x320
        bool NvidiaRayReconstruction{}; // 0x348
        uint8 padding_16[0x3]{}; // 0x349
        FNeuralRenderingModeInfo NeuralRendering{}; // 0x34C
        float Brightness{}; // 0x35C
        float MinToneMapLuminance{}; // 0x360
        float MidToneMapLuminance{}; // 0x364
        float MaxToneMapLuminance{}; // 0x368
        float UIBrightness{}; // 0x36C
        bool bAutomaticHDRCalibration{}; // 0x370
        uint8 padding_17[0x3]{}; // 0x371
        int32 MonitorIdx{}; // 0x374
        bool bHardwareBenchmarkApplied{}; // 0x378
        uint8 padding_18[0x3]{}; // 0x379
        int32 GPUConfigPreset{}; // 0x37C
        int32 RecViewDistanceQuality{}; // 0x380
        int32 RecAntiAliasingQuality{}; // 0x384
        int32 RecShadowQuality{}; // 0x388
        int32 RecPostProcessQuality{}; // 0x38C
        int32 RecTextureQuality{}; // 0x390
        int32 RecEffectsQuality{}; // 0x394
        int32 RecFoliageQuality{}; // 0x398
        int32 RecShadingQuality{}; // 0x39C
        int32 RecFogQuality{}; // 0x3A0
        int32 RecSkyQuality{}; // 0x3A4
        int32 RecPopulationQuality{}; // 0x3A8
        int32 RecRaytracingQuality{}; // 0x3AC
        bool bAltTooltipsEnabled{}; // 0x3B0
        bool bPauseOnFocusLoss{}; // 0x3B1
        uint8 padding_19[0x2]{}; // 0x3B2
        float FrameRateLimitMinimized{}; // 0x3B4
        uint32 SubVersion{}; // 0x3B8
        uint8 padding_20[0x1C]{}; // 0x3BC
        FMulticastScriptDelegate PerformanceModeChangedDelegate{}; // 0x3D8
        FMulticastScriptDelegate AutoTargetCameraFocusChangedDelegate{}; // 0x3E8
        uint8 padding_21[0xA0]{}; // 0x3F8

        // Functions.
        void TriggerAutoReboot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:TriggerAutoReboot", 0)
            UE_CALL_FUNCTION()
        }
        bool TestHighContrastMode(EHighContrastMode inContrastMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:TestHighContrastMode", 2)
            UE_COPY_PROPERTY_CUSTOM(inContrastMode, EHighContrastMode, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        UPopupScreen* ShowRaytracingRebootPopup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ShowRaytracingRebootPopup", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopupScreen*, 0x0)
        }
        bool ShouldShowRGBPeripheralsButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ShouldShowRGBPeripheralsButton", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldControllerRumble()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ShouldControllerRumble", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetVoiceSoundVolume(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetVoiceSoundVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseMinimalHud(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetUseMinimalHud", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUpscaleSoftness(float NewSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetUpscaleSoftness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSharpness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUpscaleMode(EUpscaleMode UpscaleModeInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetUpscaleMode", 1)
            UE_COPY_PROPERTY_CUSTOM(UpscaleModeInput, EUpscaleMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUncapFrameRate(bool InUncapFrameRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetUncapFrameRate", 1)
            UE_COPY_PROPERTY_CUSTOM(InUncapFrameRate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTiltSensitivity(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetTiltSensitivity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTiltControls(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetTiltControls", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetSwitchTextLanguage(FString& Lang)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSwitchTextLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_COPY_PROPERTY_CUSTOM(Lang, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetSubtitlesEnabled(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSubtitlesEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSoundMuted(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSoundMuted", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSkyQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSkyQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowXPElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowXPElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowTutorialElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowTutorialElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowToolWheelElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowToolWheelElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowTargetName(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowTargetName", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowTargetHighlights(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowTargetHighlights", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowTargetElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowTargetElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowSpellElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowSpellElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowSpecialNotificationElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowSpecialNotificationElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowNotificationElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowNotificationElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowMissionElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowMissionElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowMeterElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowMeterElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowMapElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowMapElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowHudBeacons(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowHudBeacons", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowEnemyDamageElements(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowEnemyDamageElements", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowBeastControls(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetShowBeastControls", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetSelectedMonitor(int32 SelectedMonitorIdx, bool bForceFullscreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSelectedMonitor", 6)
            UE_COPY_PROPERTY_CUSTOM(SelectedMonitorIdx, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceFullscreen, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        void SetSelectedGPU(FGraphicsAdapterDesc& GpuDesc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetSelectedGPU", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GpuDesc, FGraphicsAdapterDesc, 0x0)
        }
        void SetRGBPeripheralsEnabled(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRGBPeripheralsEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingSupported(bool bShouldSupport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingSupported", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldSupport, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingShadowsQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingShadowsQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingShadows(bool bInEnableRaytracingShadows)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnableRaytracingShadows, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingReflectionsQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingReflectionsQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingReflections(bool bInEnableRaytracingReflections)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingReflections", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnableRaytracingReflections, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRaytracingAmbientOcclusion(bool bInEnableRaytracingAO)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetRaytracingAmbientOcclusion", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnableRaytracingAO, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPopulationQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetPopulationQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPerformanceMode(FString& InPerformanceMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetPerformanceMode", 16)
            UE_COPY_PROPERTY_CUSTOM(InPerformanceMode, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPauseOnFocusLoss(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetPauseOnFocusLoss", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNvidiaRayReconstruction(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetNvidiaRayReconstruction", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNeuralRendering(FNeuralRenderingModeInfo NeuralRenderingMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetNeuralRendering", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENeuralRenderingMode, NeuralRenderingMode.Mode, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingMode.ToneIntensityPercentage, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingMode.DetailIntensityPercentage, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NeuralRenderingMode.CharacterIntensityPercentage, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMusicSoundVolume(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMusicSoundVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMonoAudio(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMonoAudio", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapSize(int32 size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMiniMapSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapPathEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMiniMapPathEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMiniMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMenuReaderVolume(float InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMenuReaderVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(InVolume, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMenuReaderVoice(FString& InVoiceID, FString& InDescription, FString& InGender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMenuReaderVoice", 48)
            UE_COPY_PROPERTY_CUSTOM(InVoiceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDescription, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InGender, FString, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetMenuReaderEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMenuReaderEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMasteringSuite(FString& NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetMasteringSuite", 16)
            UE_COPY_PROPERTY_CUSTOM(NewVal, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLatencyMode(ELowLatencyMode InMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetLatencyMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InMode, ELowLatencyMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetINILanguageSetting(FString& NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetINILanguageSetting", 16)
            UE_COPY_PROPERTY_CUSTOM(NewVal, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreConfirmVideoMode(bool bIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetIgnoreConfirmVideoMode", 1)
            UE_COPY_PROPERTY_CUSTOM(bIgnore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighContrastModeBits(int32 inContrastMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetHighContrastModeBits", 4)
            UE_COPY_PROPERTY_CUSTOM(inContrastMode, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighContrastMode(EHighContrastMode inContrastMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetHighContrastMode", 1)
            UE_COPY_PROPERTY_CUSTOM(inContrastMode, EHighContrastMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHideNonCinematicElements(bool bHide, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetHideNonCinematicElements", 16)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool SetHDRToneMapParameters(bool bAutomatic, float MinToneMapLuminance, float MidToneMapLuminance, float MaxToneMapLuminance, float UIBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetHDRToneMapParameters", 21)
            UE_COPY_PROPERTY_CUSTOM(bAutomatic, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinToneMapLuminance, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MidToneMapLuminance, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxToneMapLuminance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(UIBrightness, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void SetFrameGeneration(FFrameGenerationModeInfo FrameGenMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetFrameGeneration", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EFrameGenerationMode, FrameGenMode.Mode, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameGenMode.NumFramesInterpolated, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, FrameGenMode.LocStr, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFontSizeOffset(int32 NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetFontSizeOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFontIndex(int32 NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetFontIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogQuality(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetFogQuality", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableKeyboardSprintWalkToggle(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetEnableKeyboardSprintWalkToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEffectSoundVolume(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetEffectSoundVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicRange(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetDynamicRange", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDLSSSharpness(float NewSharpness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetDLSSSharpness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSharpness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorSpeedMultiplier(float NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetCursorSpeedMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetControllerRumble(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetControllerRumble", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorVisionDeficiencyType(EColorVisionDeficiency NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetColorVisionDeficiencyType", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, EColorVisionDeficiency, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrightness(float NewBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBrightness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAudioVisualizer(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAudioVisualizer", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetArachnophobiaModeEnabled(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetArachnophobiaModeEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAntiAliasMode(EAntiAliasingMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAntiAliasMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EAntiAliasingMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysUseCameraAiming(bool NewVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAlwaysUseCameraAiming", 1)
            UE_COPY_PROPERTY_CUSTOM(NewVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAltTooltipsEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAltTooltipsEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAccessibilitySpellToggle(bool ToggleOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAccessibilitySpellToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(ToggleOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAccessibilityAudioCueScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAccessibilityAudioCueScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAccessibilityAudioCueOpacity(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:SetAccessibilityAudioCueOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetUISettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetUISettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetHDRCalibrationSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetHDRCalibrationSettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetHardwareBenchmark()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetHardwareBenchmark", 0)
            UE_CALL_FUNCTION()
        }
        void ResetGraphicsSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetGraphicsSettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetGameplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetGameplaySettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetDisplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetDisplaySettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetConsoleDisplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetConsoleDisplaySettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetBrightnessSetting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetBrightnessSetting", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAudioSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetAudioSettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAccessibilitySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ResetAccessibilitySettings", 0)
            UE_CALL_FUNCTION()
        }
        void RequestTooltipsUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:RequestTooltipsUpdate", 0)
            UE_CALL_FUNCTION()
        }
        bool PerformanceModeChangeRequiresReboot(FString& NewPerformanceMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:PerformanceModeChangeRequiresReboot", 17)
            UE_COPY_PROPERTY_CUSTOM(NewPerformanceMode, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void OnRaytracingRebootPopupButtonPressed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:OnRaytracingRebootPopupButtonPressed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFullScreenMenuInactive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:OnFullScreenMenuInactive", 0)
            UE_CALL_FUNCTION()
        }
        void OnFullScreenMenuActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:OnFullScreenMenuActive", 0)
            UE_CALL_FUNCTION()
        }
        bool IsXeSSEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsXeSSEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsXeFGSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsXeFGSupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsUncapFrameRateSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsUncapFrameRateSupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRogAlly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsRogAlly", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPerformanceModeSwitchingAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsPerformanceModeSwitchingAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNvidiaRayReconstructionSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsNvidiaRayReconstructionSupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNeuralRenderingSupportedWithCurrentUpscaler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsNeuralRenderingSupportedWithCurrentUpscaler", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLowLatencySupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsLowLatencySupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLatencyModeSupported(ELowLatencyMode InMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsLatencyModeSupported", 2)
            UE_COPY_PROPERTY_CUSTOM(InMode, ELowLatencyMode, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInRaytracingPerformanceMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsInRaytracingPerformanceMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHDTextureInstallationAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsHDTextureInstallationAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHardwareBenchmarkApplied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsHardwareBenchmarkApplied", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFSR3Enabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsFSR3Enabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFrameGenerationSupportedWithCurrentUpscaler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsFrameGenerationSupportedWithCurrentUpscaler", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFidelityFXCasEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsFidelityFXCasEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDLSSNRSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsDLSSNRSupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDLSSGSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsDLSSGSupported", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDLSSEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:IsDLSSEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasHardwareBenchmark()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:HasHardwareBenchmark", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleFrameRateCapOnPerformanceModeChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:HandleFrameRateCapOnPerformanceModeChanged", 0)
            UE_CALL_FUNCTION()
        }
        float GetVoiceSoundVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetVoiceSoundVolume", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetUseMinimalHud()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetUseMinimalHud", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetUpscaleSoftness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetUpscaleSoftness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EUpscaleMode GetUpscaleMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetUpscaleMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EUpscaleMode, 0x0)
        }
        float GetTiltSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetTiltSensitivity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetTiltControls()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetTiltControls", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FString GetSwitchTextLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSwitchTextLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool GetSubtitlesEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSubtitlesEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetSteamDeckV1_GPUDeviceID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSteamDeckV1_GPUDeviceID", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetSoundMuted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSoundMuted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetSkyQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSkyQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetShowXPElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowXPElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowTutorialElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowTutorialElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowToolWheelElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowToolWheelElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowTargetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowTargetName", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowTargetHighlights()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowTargetHighlights", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowTargetElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowTargetElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowSpellElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowSpellElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowSpecialNotificationElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowSpecialNotificationElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowNotificationElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowNotificationElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowMissionElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowMissionElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowMeterElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowMeterElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowMapElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowMapElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowHudBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowHudBeacons", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowEnemyDamageElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowEnemyDamageElements", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowBeastControls()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetShowBeastControls", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetSelectedMonitor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSelectedMonitor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetSelectedGPU(FGraphicsAdapterDesc& OutGpuDesc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetSelectedGPU", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGpuDesc, FGraphicsAdapterDesc, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool GetRGBPeripheralsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRGBPeripheralsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetRaytracingShadowsQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingShadowsQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetRaytracingShadows()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingShadows", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetRaytracingReflectionsQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingReflectionsQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetRaytracingReflections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingReflections", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetRaytracingQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetRaytracingAmbientOcclusion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetRaytracingAmbientOcclusion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetPopulationQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetPopulationQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UPhoenixGameSettings* GetPhoenixGameSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetPhoenixGameSettings", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixGameSettings*, 0x0)
        }
        FString GetPerformanceMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetPerformanceMode", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool GetPauseOnFocusLoss()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetPauseOnFocusLoss", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetNvidiaRayReconstruction(bool bDoCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetNvidiaRayReconstruction", 2)
            UE_COPY_PROPERTY_CUSTOM(bDoCheck, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        FNeuralRenderingModeInfo GetNeuralRendering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetNeuralRendering", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNeuralRenderingModeInfo, 0x0)
        }
        FIntPoint GetNativeResolutionOfCurrentMonitor(int32 OverrideMonitorIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetNativeResolutionOfCurrentMonitor", 12)
            UE_COPY_PROPERTY_CUSTOM(OverrideMonitorIdx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x4)
        }
        int32 GetNativeRefreshRateOfCurrentMonitor(int32 OverrideMonitorIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetNativeRefreshRateOfCurrentMonitor", 8)
            UE_COPY_PROPERTY_CUSTOM(OverrideMonitorIdx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        float GetMusicSoundVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMusicSoundVolume", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetMonoAudio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMonoAudio", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetMiniMapSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMiniMapSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetMiniMapPathEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMiniMapPathEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetMiniMapOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMiniMapOpacity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMenuReaderVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMenuReaderVolume", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetMenuReaderVoice(FString& OutVoiceID, FString& OutDescription, FString& OutGender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMenuReaderVoice", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVoiceID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDescription, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGender, FString, 0x20)
        }
        bool GetMenuReaderEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMenuReaderEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetMasteringSuite()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetMasteringSuite", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        ELowLatencyMode GetLatencyMode(bool bDoCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetLatencyMode", 2)
            UE_COPY_PROPERTY_CUSTOM(bDoCheck, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELowLatencyMode, 0x1)
        }
        FString GetINILanguageSetting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetINILanguageSetting", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetHighContrastMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetHighContrastMode", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetHDRToneMapParameters(float& OutMinToneMapLuminance, float& OutMidToneMapLuminance, float& OutMaxToneMapLuminance, float& UIBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetHDRToneMapParameters", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMinToneMapLuminance, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMidToneMapLuminance, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMaxToneMapLuminance, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(UIBrightness, float, 0xC)
        }
        static void GetGPUDeviceIDandRev(int32& OutDeviceID, int32& OutDeviceRevision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetGPUDeviceIDandRev", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDeviceID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDeviceRevision, int32, 0x4)
        }
        bool GetFrameRateUncapped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetFrameRateUncapped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FFrameGenerationModeInfo GetFrameGeneration(bool bDoCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetFrameGeneration", 32)
            UE_COPY_PROPERTY_CUSTOM(bDoCheck, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameGenerationModeInfo, 0x8)
        }
        int32 GetFontSizeOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetFontSizeOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFontIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetFontIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFogQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetFogQuality", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetEnableKeyboardSprintWalkToggle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetEnableKeyboardSprintWalkToggle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetEffectsSoundVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetEffectsSoundVolume", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDynamicRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetDynamicRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDLSSSharpness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetDLSSSharpness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetDifficultyGamePreset(EDifficulty& Difficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetDifficultyGamePreset", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Difficulty, EDifficulty, 0x0)
        }
        EAntiAliasingMode GetDefaultAntiAliasMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetDefaultAntiAliasMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAntiAliasingMode, 0x0)
        }
        float GetCursorSpeedMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetCursorSpeedMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetControllerRumble()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetControllerRumble", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EColorVisionDeficiency GetColorVisionDeficiencyType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetColorVisionDeficiencyType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EColorVisionDeficiency, 0x0)
        }
        int32 GetClosestAvailableFrameRate(int32 TargetFrameRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetClosestAvailableFrameRate", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetFrameRate, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        float GetBrightness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetBrightness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FString> GetAvailablePerformanceModesForBootFlow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAvailablePerformanceModesForBootFlow", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        TArray<FString> GetAvailablePerformanceModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAvailablePerformanceModes", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        bool GetAudioVisualizer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAudioVisualizer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetArachnophobiaModeEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetArachnophobiaModeEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EAntiAliasingMode GetAntiAliasMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAntiAliasMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAntiAliasingMode, 0x0)
        }
        bool GetAlwaysUseCameraAiming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAlwaysUseCameraAiming", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAltTooltipsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAltTooltipsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAccessibilitySpellToggle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAccessibilitySpellToggle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetAccessibilityAudioCueScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAccessibilityAudioCueScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAccessibilityAudioCueOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:GetAccessibilityAudioCueOpacity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FinalizeMinimapSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:FinalizeMinimapSettings", 0)
            UE_CALL_FUNCTION()
        }
        static bool EqualEqual_GraphicsAdapterDesc(FGraphicsAdapterDesc& A, FGraphicsAdapterDesc& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:EqualEqual_GraphicsAdapterDesc", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FGraphicsAdapterDesc, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FGraphicsAdapterDesc, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void EnableFidelityFXCas(bool bShouldEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:EnableFidelityFXCas", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FString CreatePerformanceModesOptionDesc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:CreatePerformanceModesOptionDesc", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void ClearHighContrastMode(EHighContrastMode inContrastMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ClearHighContrastMode", 1)
            UE_COPY_PROPERTY_CUSTOM(inContrastMode, EHighContrastMode, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CanUncapFrameRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:CanUncapFrameRate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanPerformAutoReboot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:CanPerformAutoReboot", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AttemptToApplyPerformanceMode(bool IsGameBootup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:AttemptToApplyPerformanceMode", 1)
            UE_COPY_PROPERTY_CUSTOM(IsGameBootup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AreNonCinematicElementsHidden()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:AreNonCinematicElementsHidden", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ApplySettingsDetailed(bool bApplyResolutionSettings, bool bApplyNonResolutionSettings, bool bRequestUIUpdate, bool bSaveSettings, bool bCheckForCommandLineOverrides)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:ApplySettingsDetailed", 5)
            UE_COPY_PROPERTY_CUSTOM(bApplyResolutionSettings, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bApplyNonResolutionSettings, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bRequestUIUpdate, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bSaveSettings, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(bCheckForCommandLineOverrides, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool AllowOptionToSetAlwaysUseCameraAiming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameSettings:AllowOptionToSetAlwaysUseCameraAiming", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
