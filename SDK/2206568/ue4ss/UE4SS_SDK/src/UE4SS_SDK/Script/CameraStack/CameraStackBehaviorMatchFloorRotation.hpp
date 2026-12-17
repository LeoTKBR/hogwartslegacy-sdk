#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMatchFloorRotation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bEnablePitch{}; // 0x1B8
        bool bEnableYaw{}; // 0x1B9
        bool bEnableRoll{}; // 0x1BA
        uint8 padding_1[0x35]{}; // 0x1BB

        // Functions.
    };


}
