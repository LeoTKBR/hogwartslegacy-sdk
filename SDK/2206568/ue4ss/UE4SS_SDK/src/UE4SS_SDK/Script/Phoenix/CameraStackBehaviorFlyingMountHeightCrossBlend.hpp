#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorMultiCrossBlendStandalone.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>

namespace WSDK
{
    // Super Size: 0x368
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFlyingMountHeightCrossBlend : public WSDK::UCameraStackBehaviorMultiCrossBlendStandalone
    {
    public:
        // Properties.
        FFloatRange HeightRange{}; // 0x368
        FFloatRange DescendingVelocityRange{}; // 0x378
        float FilterHalflifeIncrease{}; // 0x388
        float FilterHalflifeDecrease{}; // 0x38C
        float FilterHalflifeDescending{}; // 0x390
        uint8 padding_1[0x14]{}; // 0x394

        // Functions.
    };


}
