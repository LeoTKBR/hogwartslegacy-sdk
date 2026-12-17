#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UARCandidateImage;

    // Super Size: 0x100
    // Size: 0x110 (unaligned: 0x108, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UARTrackedImage : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        UARCandidateImage* DetectedImage{}; // 0xF8
        FVector2D EstimatedSize{}; // 0x100

        // Functions.
        FVector2D GetEstimateSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedImage:GetEstimateSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        UARCandidateImage* GetDetectedImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedImage:GetDetectedImage", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARCandidateImage*, 0x0)
        }
    };
    #pragma pack(pop)


}
