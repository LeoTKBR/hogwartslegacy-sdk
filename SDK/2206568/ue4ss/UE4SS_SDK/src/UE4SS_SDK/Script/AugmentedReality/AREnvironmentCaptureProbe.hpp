#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UAREnvironmentCaptureProbeTexture;

    // Super Size: 0x100
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API UAREnvironmentCaptureProbe : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        FVector Extent{}; // 0xF8
        uint8 padding_1[0x4]{}; // 0x104
        UAREnvironmentCaptureProbeTexture* EnvironmentCaptureTexture{}; // 0x108

        // Functions.
        FVector GetExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.AREnvironmentCaptureProbe:GetExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UAREnvironmentCaptureProbeTexture* GetEnvironmentCaptureTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.AREnvironmentCaptureProbe:GetEnvironmentCaptureTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAREnvironmentCaptureProbeTexture*, 0x0)
        }
    };


}
