#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EHMDTrackingOrigin.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EHMDWornState.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EOrientPositionSelector.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/ESpectatorScreenMode.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EXRDeviceConnectionResult.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/EXRTrackedDeviceType.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRDeviceId.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRGestureConfig.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRHMDData.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/XRMotionControllerData.hpp>
#include <UE4SS_SDK/Script/InputCore/EControllerHand.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UHeadMountedDisplayFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateExternalTrackingHMDPosition(FTransform& ExternalTrackingTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:UpdateExternalTrackingHMDPosition", 48)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalTrackingTransform, FTransform, 0x0)
        }
        static void SetXRTimedInputActionDelegate(FName& ActionName, FScriptDelegate& InDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetXRTimedInputActionDelegate", 24)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InDelegate, FScriptDelegate, 0x8)
        }
        static void SetXRDisconnectDelegate(FScriptDelegate& InDisconnectedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetXRDisconnectDelegate", 16)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDisconnectedDelegate, FScriptDelegate, 0x0)
        }
        static void SetWorldToMetersScale(UObject* WorldContext, float NewScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetWorldToMetersScale", 12)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewScale, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTrackingOrigin(TEnumAsByte<EHMDTrackingOrigin::Type> Origin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetTrackingOrigin", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Origin, TEnumAsByte<EHMDTrackingOrigin::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpectatorScreenTexture(UTexture* inTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetSpectatorScreenTexture", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(inTexture, UTexture*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpectatorScreenModeTexturePlusEyeLayout(FVector2D EyeRectMin, FVector2D EyeRectMax, FVector2D TextureRectMin, FVector2D TextureRectMax, bool bDrawEyeFirst, bool bClearBlack, bool bUseAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetSpectatorScreenModeTexturePlusEyeLayout", 35)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EyeRectMin.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EyeRectMin.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EyeRectMax.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EyeRectMax.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextureRectMin.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextureRectMin.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextureRectMax.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextureRectMax.Y, 0x18, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bDrawEyeFirst, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bClearBlack, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(bUseAlpha, bool, 0x22)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpectatorScreenMode(ESpectatorScreenMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetSpectatorScreenMode", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mode, ESpectatorScreenMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetClippingPlanes(float Near, float Far)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:SetClippingPlanes", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Near, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Far, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetOrientationAndPosition(float Yaw, TEnumAsByte<EOrientPositionSelector::Type> OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:ResetOrientationAndPosition", 5)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, TEnumAsByte<EOrientPositionSelector::Type>, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsSpectatorScreenModeControllable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:IsSpectatorScreenModeControllable", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsInLowPersistenceMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:IsInLowPersistenceMode", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsHeadMountedDisplayEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:IsHeadMountedDisplayEnabled", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsHeadMountedDisplayConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:IsHeadMountedDisplayConnected", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDeviceTracking(FXRDeviceId& XRDeviceId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:IsDeviceTracking", 13)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool HasValidTrackingPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:HasValidTrackingPosition", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 GetXRSystemFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetXRSystemFlags", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static float GetWorldToMetersScale(UObject* WorldContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetWorldToMetersScale", 12)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static void GetVRFocusState(bool& bUseFocus, bool& bHasFocus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetVRFocusState", 2)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bUseFocus, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasFocus, bool, 0x1)
        }
        static FString GetVersionString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetVersionString", 16)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FTransform GetTrackingToWorldTransform(UObject* WorldContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetTrackingToWorldTransform", 64)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static void GetTrackingSensorParameters(FVector& Origin, FRotator& Rotation, float& LeftFOV, float& RightFOV, float& TopFOV, float& BottomFOV, float& Distance, float& NearPlane, float& FarPlane, bool& IsActive, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetTrackingSensorParameters", 60)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(LeftFOV, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(RightFOV, float, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(TopFOV, float, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(BottomFOV, float, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(NearPlane, float, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(FarPlane, float, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsActive, bool, 0x34)
        }
        static TEnumAsByte<EHMDTrackingOrigin::Type> GetTrackingOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetTrackingOrigin", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EHMDTrackingOrigin::Type>, 0x0)
        }
        static float GetScreenPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetScreenPercentage", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void GetPositionalTrackingCameraParameters(FVector& CameraOrigin, FRotator& CameraRotation, float& HFOV, float& VFOV, float& CameraDistance, float& NearPlane, float& FarPlane)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetPositionalTrackingCameraParameters", 44)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraOrigin, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraRotation, FRotator, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(HFOV, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(VFOV, float, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(CameraDistance, float, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(NearPlane, float, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(FarPlane, float, 0x28)
        }
        static FVector2D GetPlayAreaBounds(TEnumAsByte<EHMDTrackingOrigin::Type> Origin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetPlayAreaBounds", 12)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Origin, TEnumAsByte<EHMDTrackingOrigin::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x4)
        }
        static float GetPixelDensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetPixelDensity", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void GetOrientationAndPosition(FRotator& DeviceRotation, FVector& DevicePosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetOrientationAndPosition", 24)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeviceRotation, FRotator, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DevicePosition, FVector, 0xC)
        }
        static int32 GetNumOfTrackingSensors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetNumOfTrackingSensors", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetMotionControllerData(UObject* WorldContext, EControllerHand Hand, FXRMotionControllerData& MotionControllerData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetMotionControllerData", 176)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MotionControllerData, FXRMotionControllerData, 0x10)
        }
        static TEnumAsByte<EHMDWornState::Type> GetHMDWornState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetHMDWornState", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EHMDWornState::Type>, 0x0)
        }
        static FName GetHMDDeviceName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetHMDDeviceName", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static void GetHMDData(UObject* WorldContext, FXRHMDData& HMDData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetHMDData", 80)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HMDData, FXRHMDData, 0x10)
        }
        static void GetDeviceWorldPose(UObject* WorldContext, FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetDeviceWorldPose", 52)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsTracked, bool, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Orientation, FRotator, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasPositionalTracking, bool, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x28)
        }
        static void GetDevicePose(FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetDevicePose", 44)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(XRDeviceId, FXRDeviceId, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsTracked, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Orientation, FRotator, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasPositionalTracking, bool, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x20)
        }
        static bool GetControllerTransformForTime(UObject* WorldContext, int32 ControllerIndex, FName MotionSource, FTimespan Time, bool& bTimeWasUsed, FRotator& Orientation, FVector& Position, bool& bProvidedLinearVelocity, FVector& LinearVelocity, bool& bProvidedAngularVelocity, FVector& AngularVelocityRadPerSec, bool& bProvidedLinearAcceleration, FVector& LinearAcceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:GetControllerTransformForTime", 109)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MotionSource, FName, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bTimeWasUsed, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Orientation, FRotator, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(bProvidedLinearVelocity, bool, 0x3C)
            UE_COPY_OUT_PROPERTY_CUSTOM(LinearVelocity, FVector, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(bProvidedAngularVelocity, bool, 0x4C)
            UE_COPY_OUT_PROPERTY_CUSTOM(AngularVelocityRadPerSec, FVector, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(bProvidedLinearAcceleration, bool, 0x5C)
            UE_COPY_OUT_PROPERTY_CUSTOM(LinearAcceleration, FVector, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x6C)
        }
        static TArray<FXRDeviceId> EnumerateTrackedDevices(FName SystemId, EXRTrackedDeviceType DeviceType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:EnumerateTrackedDevices", 32)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SystemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeviceType, EXRTrackedDeviceType, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FXRDeviceId>, 0x10)
        }
        static void EnableLowPersistenceMode(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:EnableLowPersistenceMode", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool EnableHMD(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:EnableHMD", 2)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void DisconnectRemoteXRDevice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:DisconnectRemoteXRDevice", 0)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static TEnumAsByte<EXRDeviceConnectionResult::Type> ConnectRemoteXRDevice(FString& IpAddress, int32 BitRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:ConnectRemoteXRDevice", 21)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(IpAddress, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BitRate, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EXRDeviceConnectionResult::Type>, 0x14)
        }
        static bool ConfigureGestures(FXRGestureConfig& GestureConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:ConfigureGestures", 7)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GestureConfig, FXRGestureConfig, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x6)
        }
        static void ClearXRTimedInputActionDelegate(FName& ActionPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:ClearXRTimedInputActionDelegate", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionPath, FName, 0x0)
        }
        static void CalibrateExternalTrackingToHMD(FTransform& ExternalTrackingTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:CalibrateExternalTrackingToHMD", 48)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalTrackingTransform, FTransform, 0x0)
        }
        static void BreakKey(FKey InKey, FString& InteractionProfile, EControllerHand& Hand, FName& MotionSource, FString& Indentifier, FString& Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.HeadMountedDisplayFunctionLibrary:BreakKey", 88)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__HeadMountedDisplayFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InKey.KeyName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InteractionProfile, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hand, EControllerHand, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(MotionSource, FName, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Indentifier, FString, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(Component, FString, 0x48)
        }
    };


}
