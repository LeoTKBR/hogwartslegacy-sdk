#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ShapeComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API USphereComponent : public WSDK::UShapeComponent
    {
    public:
        // Properties.
        float SphereRadius{}; // 0x498
        uint8 padding_1[0x4]{}; // 0x49C

        // Functions.
        void SetSphereRadius(float InSphereRadius, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SphereComponent:SetSphereRadius", 5)
            UE_COPY_PROPERTY_CUSTOM(InSphereRadius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        float GetUnscaledSphereRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SphereComponent:GetUnscaledSphereRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetShapeScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SphereComponent:GetShapeScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetScaledSphereRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SphereComponent:GetScaledSphereRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
