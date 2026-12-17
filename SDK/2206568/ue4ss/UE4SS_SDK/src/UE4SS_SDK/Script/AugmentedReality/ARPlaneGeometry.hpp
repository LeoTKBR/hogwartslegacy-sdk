#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARPlaneOrientation.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UARPlaneGeometry;

    // Super Size: 0x100
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API UARPlaneGeometry : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        EARPlaneOrientation Orientation{}; // 0xF8
        uint8 padding_1[0x3]{}; // 0xF9
        FVector Center{}; // 0xFC
        FVector Extent{}; // 0x108
        uint8 padding_2[0x4]{}; // 0x114
        TArray<FVector> BoundaryPolygon{}; // 0x118
        UARPlaneGeometry* SubsumedBy{}; // 0x128

        // Functions.
        UARPlaneGeometry* GetSubsumedBy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneGeometry:GetSubsumedBy", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARPlaneGeometry*, 0x0)
        }
        EARPlaneOrientation GetOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneGeometry:GetOrientation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARPlaneOrientation, 0x0)
        }
        FVector GetExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneGeometry:GetExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetCenter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneGeometry:GetCenter", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TArray<FVector> GetBoundaryPolygonInLocalSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPlaneGeometry:GetBoundaryPolygonInLocalSpace", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
    };


}
