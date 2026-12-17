#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehavior.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFlowWaterCollision : public WSDK::UCameraStackBehavior
    {
    public:
        // Properties.
        float ProbeSize{}; // 0x50
        bool bCheckForWaterVolumeOverlap{}; // 0x54
        bool bMaintainArmOriginFraming{}; // 0x55
        uint8 padding_1[0x22]{}; // 0x56

        // Functions.
    };


}
