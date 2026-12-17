#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSlopeMovementPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRuntimeFloatCurve MovementPitchToCameraPitch{}; // 0x1B8
        float PitchSpeed{}; // 0x240
        uint8 padding_1[0x4]{}; // 0x244
        UCurveFloat* PitchToPitchSpeed{}; // 0x248
        FRuntimeFloatCurve MovementSpeedToPitchSpeed{}; // 0x250
        FRuntimeFloatCurve MovementPitchToPitchSpeed{}; // 0x2D8
        float MovementPitchFrequency{}; // 0x360
        float MovementPitchDamping{}; // 0x364
        float SpeedRampUpFrequency{}; // 0x368
        float SpeedRampDownFrequency{}; // 0x36C
        float SpeedDamping{}; // 0x370
        uint8 padding_2[0x64]{}; // 0x374

        // Functions.
    };


}
