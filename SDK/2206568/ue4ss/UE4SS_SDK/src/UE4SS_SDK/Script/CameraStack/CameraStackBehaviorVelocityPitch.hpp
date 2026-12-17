#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorVelocityPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MaxVerticalSpeed{}; // 0x1B8
        float MaxPitchSpeed{}; // 0x1BC
        UCurveFloat* PitchToPitchSpeedPositive{}; // 0x1C0
        UCurveFloat* PitchToPitchSpeedNegative{}; // 0x1C8
        uint8 padding_1[0x18]{}; // 0x1D0

        // Functions.
    };


}
