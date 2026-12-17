#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ShapeComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCapsuleComponent : public WSDK::UShapeComponent
    {
    public:
        // Properties.
        float CapsuleHalfHeight{}; // 0x498
        float CapsuleRadius{}; // 0x49C

        // Functions.
        void SetCapsuleSize(float InRadius, float InHalfHeight, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:SetCapsuleSize", 9)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHalfHeight, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCapsuleRadius(float Radius, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:SetCapsuleRadius", 5)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCapsuleHalfHeight(float HalfHeight, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:SetCapsuleHalfHeight", 5)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void GetUnscaledCapsuleSize_WithoutHemisphere(float& OutRadius, float& OutHalfHeightWithoutHemisphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetUnscaledCapsuleSize_WithoutHemisphere", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRadius, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHalfHeightWithoutHemisphere, float, 0x4)
        }
        void GetUnscaledCapsuleSize(float& OutRadius, float& OutHalfHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetUnscaledCapsuleSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRadius, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHalfHeight, float, 0x4)
        }
        float GetUnscaledCapsuleRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetUnscaledCapsuleRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetUnscaledCapsuleHalfHeight_WithoutHemisphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetUnscaledCapsuleHalfHeight_WithoutHemisphere", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetUnscaledCapsuleHalfHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetUnscaledCapsuleHalfHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetShapeScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetShapeScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetScaledCapsuleSize_WithoutHemisphere(float& OutRadius, float& OutHalfHeightWithoutHemisphere)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetScaledCapsuleSize_WithoutHemisphere", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRadius, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHalfHeightWithoutHemisphere, float, 0x4)
        }
        void GetScaledCapsuleSize(float& OutRadius, float& OutHalfHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetScaledCapsuleSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRadius, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHalfHeight, float, 0x4)
        }
        float GetScaledCapsuleRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetScaledCapsuleRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetScaledCapsuleHalfHeight_WithoutHemisphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetScaledCapsuleHalfHeight_WithoutHemisphere", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetScaledCapsuleHalfHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CapsuleComponent:GetScaledCapsuleHalfHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
