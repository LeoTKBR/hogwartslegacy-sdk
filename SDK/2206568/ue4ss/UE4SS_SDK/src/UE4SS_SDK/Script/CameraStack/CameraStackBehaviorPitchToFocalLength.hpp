#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorPitchToFocalLength : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float DefaultFocalLength{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1BC
        UCurveFloat* PitchToFocalLengthCurve{}; // 0x1C0
        uint8 padding_2[0x10]{}; // 0x1C8

        // Functions.
    };


}
