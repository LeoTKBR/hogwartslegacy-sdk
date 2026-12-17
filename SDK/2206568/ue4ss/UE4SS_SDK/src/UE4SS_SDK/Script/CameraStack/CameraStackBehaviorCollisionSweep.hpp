#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorCollisionBase.hpp>

namespace WSDK
{
    // Super Size: 0x210
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCollisionSweep : public WSDK::UCameraStackBehaviorCollisionBase
    {
    public:
        // Properties.
        bool bCheckForEyeOverlap{}; // 0x210
        uint8 padding_1[0x7]{}; // 0x211

        // Functions.
    };


}
