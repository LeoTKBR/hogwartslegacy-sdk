#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARPose3D.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    class RC_UE4SS_SDK_API UARTrackedPose : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        FARPose3D TrackedPose{}; // 0xF8
        uint8 padding_1[0x8]{}; // 0x148

        // Functions.
        FARPose3D GetTrackedPoseData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedPose:GetTrackedPoseData", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FARPose3D, 0x0)
        }
    };


}
