#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorPushPull : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bEnableLag{}; // 0x1B8
        uint8 padding_1[0x3]{}; // 0x1B9
        float LagSpeed{}; // 0x1BC
        float MaxArmLength2D{}; // 0x1C0
        float MinArmLength2D{}; // 0x1C4
        float YawMinMax{}; // 0x1C8
        uint8 padding_2[0x4C]{}; // 0x1CC

        // Functions.
    };


}
