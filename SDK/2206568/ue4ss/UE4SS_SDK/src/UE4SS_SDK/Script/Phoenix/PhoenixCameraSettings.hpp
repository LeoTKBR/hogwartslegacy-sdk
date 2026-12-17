#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixCameraSettingsData.hpp>

namespace WSDK
{
    class APlayerController;
    class UObject;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixCameraSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FPhoenixCameraSettingsData SettingsData{}; // 0x28
        bool bDirty{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1

        // Functions.
        static void SetToggleAim(bool bInToggleAim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetToggleAim", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInToggleAim, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpeedFollowCamera(float InFollowSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetSpeedFollowCamera", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFollowSpeed, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSettingsData(FPhoenixCameraSettingsData& InSettingsData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetSettingsData", 136)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettingsData, FPhoenixCameraSettingsData, 0x0)
        }
        static void SetMotionBlur(bool bInMotionBlur)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetMotionBlur", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInMotionBlur, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInvertY(bool bInInvertY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInvertY", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInInvertY, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInvertX(bool bInInvertX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInvertX", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInInvertX, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInvertFlightY(bool bInInvertFlightY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInvertFlightY", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInInvertFlightY, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInputSensitivityDefault(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInputSensitivityDefault", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInputSensitivityAiming(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInputSensitivityAiming", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInputAccelerationDefault(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInputAccelerationDefault", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInputAccelerationAiming(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetInputAccelerationAiming", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGamepadSouthpaw(bool bInSouthpaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetGamepadSouthpaw", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInSouthpaw, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGamepadDeadzone(float InDeadzone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetGamepadDeadzone", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InDeadzone, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGamepadAimingSwitch(bool bInAimingSwitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetGamepadAimingSwitch", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInAimingSwitch, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetFilmGrain(bool bInFilmGrain)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetFilmGrain", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInFilmGrain, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void SetFieldOfViewOffset(float InFieldOfViewOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetFieldOfViewOffset", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFieldOfViewOffset, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_ZoomInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_ZoomInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_ZoomInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_ZoomInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_ZoomFiltering(float InFiltering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_ZoomFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFiltering, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_TruckInLocalSpace(bool bInValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_TruckInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInValue, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_SwitchRollAndZoomInput(bool bInValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_SwitchRollAndZoomInput", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInValue, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_RotationInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_RotationInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_RotationInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_RotationInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_RotationFiltering(float InFiltering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_RotationFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFiltering, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_RollInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_RollInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_RollInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_RollInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_PedestalInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_PedestalInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_PedestalInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_PedestalInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_PedestalInLocalSpace(bool bInValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_PedestalInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInValue, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_MoveInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_MoveInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_MoveInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_MoveInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_MoveFiltering(float InFiltering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_MoveFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFiltering, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_FocusDistanceInputSensitivity(float InSensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_FocusDistanceInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InSensitivity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_FocusDistanceInputAcceleration(float InAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_FocusDistanceInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAcceleration, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_FocusDistanceFiltering(float InFiltering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_FocusDistanceFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFiltering, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_DollyInLocalSpace(bool bInValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_DollyInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInValue, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_Aperture(float InAperture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_Aperture", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InAperture, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_AmbientIntensity(float InIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_AmbientIntensity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InIntensity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDirectorCam_AmbientFrequency(float InFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDirectorCam_AmbientFrequency", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InFrequency, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDepthOfField(bool bInDepthOfField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetDepthOfField", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInDepthOfField, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCineCameraShake(bool bInCineCameraShake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetCineCameraShake", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInCineCameraShake, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetChromaticAberration(bool bInChromaticAberration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetChromaticAberration", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(bInChromaticAberration, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void SetCameraShake(float InCameraShake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetCameraShake", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InCameraShake, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAmountMotionBlur(float InMotionBlurAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetAmountMotionBlur", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InMotionBlurAmount, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAimAssistStrength(float InStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:SetAimAssistStrength", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InStrength, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetGameplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:ResetGameplaySettings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetDisplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:ResetDisplaySettings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetConsoleDisplaySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:ResetConsoleDisplaySettings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetAccessibilitySettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:ResetAccessibilitySettings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool GetToggleAim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetToggleAim", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetSpeedFollowCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetSpeedFollowCamera", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FPhoenixCameraSettingsData GetSettingsData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetSettingsData", 136)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPhoenixCameraSettingsData, 0x0)
        }
        static bool GetMotionBlur()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetMotionBlur", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetInvertY()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInvertY", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetInvertX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInvertX", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetInputSensitivityDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInputSensitivityDefault", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetInputSensitivityAiming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInputSensitivityAiming", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetInputAccelerationDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInputAccelerationDefault", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetInputAccelerationAiming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetInputAccelerationAiming", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetGamepadSouthpaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetGamepadSouthpaw", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetGamepadDeadzone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetGamepadDeadzone", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetGamepadAimingSwitch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetGamepadAimingSwitch", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetFlightInvertY()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetFlightInvertY", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetFilmGrain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetFilmGrain", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetFieldOfViewOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetFieldOfViewOffset", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDirty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetDirectorCam_ZoomInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_ZoomInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_ZoomInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_ZoomInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_ZoomFiltering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_ZoomFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDirectorCam_TruckInLocalSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_TruckInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetDirectorCam_SwitchRollAndZoomInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_SwitchRollAndZoomInput", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetDirectorCam_RotationInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_RotationInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_RotationInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_RotationInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_RotationFiltering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_RotationFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_RollInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_RollInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_RollInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_RollInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_PedestalInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_PedestalInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_PedestalInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_PedestalInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDirectorCam_PedestalInLocalSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_PedestalInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetDirectorCam_MoveInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_MoveInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_MoveInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_MoveInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_MoveFiltering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_MoveFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_FocusDistanceInputSensitivity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_FocusDistanceInputSensitivity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_FocusDistanceInputAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_FocusDistanceInputAcceleration", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_FocusDistanceFiltering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_FocusDistanceFiltering", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDirectorCam_DollyInLocalSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_DollyInLocalSpace", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetDirectorCam_Aperture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_Aperture", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_AmbientIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_AmbientIntensity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDirectorCam_AmbientFrequency()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDirectorCam_AmbientFrequency", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool GetDepthOfField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetDepthOfField", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetCineCameraShake()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetCineCameraShake", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetChromaticAberration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetChromaticAberration", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetCameraShake()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetCameraShake", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetAppliedFieldOfView(UObject* InWorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetAppliedFieldOfView", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetAmountMotionBlur()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetAmountMotionBlur", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetAimAssistStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:GetAimAssistStrength", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void ApplyToCameraManager(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:ApplyToCameraManager", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void Apply(UObject* InWorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraSettings:Apply", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraSettings")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
