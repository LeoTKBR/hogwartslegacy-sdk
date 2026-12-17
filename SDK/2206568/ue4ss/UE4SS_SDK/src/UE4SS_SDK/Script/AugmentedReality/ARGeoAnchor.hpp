#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARAltitudeSource.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API UARGeoAnchor : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0xF8

        // Functions.
        float GetLongitude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchor:GetLongitude", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetLatitude()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchor:GetLatitude", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        EARAltitudeSource GetAltitudeSource()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchor:GetAltitudeSource", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARAltitudeSource, 0x0)
        }
        float GetAltitudeMeters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchor:GetAltitudeMeters", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
