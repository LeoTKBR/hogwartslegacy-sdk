#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/LightClippingPlane.hpp>
#include <UE4SS_SDK/Script/Engine/LightClippingPlanesComponentBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightClippingPlanesComponent : public WSDK::ULightClippingPlanesComponentBase
    {
    public:
        // Properties.
        TArray<FLightClippingPlane> ClippingPlanes{}; // 0x228
        uint8 padding_1[0x18]{}; // 0x238

        // Functions.
        void SetClippingPlaneEnabled(int32 ClippingPlaneIndex, bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:SetClippingPlaneEnabled", 5)
            UE_COPY_PROPERTY_CUSTOM(ClippingPlaneIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void GetClippingPlanesCount(int32& NumClippingPlanes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:GetClippingPlanesCount", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumClippingPlanes, int32, 0x0)
        }
        void GetClippingPlaneEnabled(int32 ClippingPlaneIndex, bool& bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:GetClippingPlaneEnabled", 5)
            UE_COPY_PROPERTY_CUSTOM(ClippingPlaneIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEnabled, bool, 0x4)
        }
        void GetClippingPlane(int32 ClippingPlaneIndex, FVector& PlaneOrigin, FVector& PlaneNormal, bool& bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:GetClippingPlane", 29)
            UE_COPY_PROPERTY_CUSTOM(ClippingPlaneIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlaneOrigin, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(PlaneNormal, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEnabled, bool, 0x1C)
        }
        void ClearClippingPlanes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:ClearClippingPlanes", 0)
            UE_CALL_FUNCTION()
        }
        void AddRelativeClippingPlane(FRotator InRelativeRotation, float InRelativeDistance, bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightClippingPlanesComponent:AddRelativeClippingPlane", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRelativeRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRelativeRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRelativeRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InRelativeDistance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
