#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARObjectClassification.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UARMeshGeometry : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xF8

        // Functions.
        bool GetObjectClassificationAtLocation(FVector& InWorldLocation, EARObjectClassification& OutClassification, FVector& OutClassificationLocation, float MaxLocationDiff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARMeshGeometry:GetObjectClassificationAtLocation", 33)
            UE_COPY_PROPERTY_CUSTOM(MaxLocationDiff, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutClassification, EARObjectClassification, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutClassificationLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}
