#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorFollowTargetRotationSpring.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x218
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFollowTargetRotationSpringMountSteering : public WSDK::UCameraStackBehaviorFollowTargetRotationSpring
    {
    public:
        // Properties.
        float MaximumInput{}; // 0x218
        float InputAlphaInterpSpeed{}; // 0x21C
        FVector2D SpineDeltaMappedRange{}; // 0x220
        uint8 padding_1[0x10]{}; // 0x228

        // Functions.
    };


}
