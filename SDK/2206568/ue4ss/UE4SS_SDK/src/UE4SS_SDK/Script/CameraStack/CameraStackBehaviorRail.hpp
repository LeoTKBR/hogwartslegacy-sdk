#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCameraStackSplineGetter;

    // Super Size: 0x1B8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraStackBehaviorRail : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSplineGetter* SplineGetter{}; // 0x1B8
        FVector CameraTargetOffset{}; // 0x1C0
        float SplineMovementFrequency{}; // 0x1CC
        float BlendDuration{}; // 0x1D0
        bool bFollowSplineRotation{}; // 0x1D4
        bool bDebugDraw{}; // 0x1D5
        uint8 padding_1[0xEA]{}; // 0x1D6

        // Functions.
    };


}
