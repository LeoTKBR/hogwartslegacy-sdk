#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FVegetationInteractionCameraFade
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FVegetationInteractionCameraFade& operator=(const FVegetationInteractionCameraFade& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        float CapsuleInnerRadiusAtCamera{}; // 0x8
        float CapsuleOuterRadiusAtCamera{}; // 0xC
        float CapsuleInnerRadiusAtTarget{}; // 0x10
        float CapsuleOuterRadiusAtTarget{}; // 0x14
        float FadeFalloffPower{}; // 0x18
        float AspectRatio{}; // 0x1C
        float Strength{}; // 0x20
        float MinimumVegetationHeight{}; // 0x24
        float PlayerZOffset{}; // 0x28
        float TargetZOffset{}; // 0x2C
        float TargetRelativeDistanceMeters{}; // 0x30
        float PlayerTargetLerp{}; // 0x34

        // Functions.
    };


}
