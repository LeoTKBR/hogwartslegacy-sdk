#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/OptionalTriplet.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICameraStackLimitsInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool GetRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetRotationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetFocusDistanceLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetFocusDistanceLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetFieldOfViewLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetFieldOfViewLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetCameraSpaceTranslationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetCameraSpaceTranslationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetCameraSpaceRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetCameraSpaceRotationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetArmOriginLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetArmOriginLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetArmLengthLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetArmLengthLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetApertureLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackLimitsInterface:GetApertureLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
