#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapCameraParameters : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool LimitRotationBasedOnPitch{}; // 0x30
        bool LimitPitch{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        float PitchDefault{}; // 0x34
        FVector2D PitchLimit{}; // 0x38
        float PitchSpeedMultiplier{}; // 0x40
        bool LimitYaw{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        float YawDefault{}; // 0x48
        FVector2D YawLimit{}; // 0x4C
        float YawSpeedMultiplier{}; // 0x54
        bool LimitPitchBasedOnRadius{}; // 0x58
        bool LimitRadius{}; // 0x59
        uint8 padding_3[0x2]{}; // 0x5A
        float RadiusDefault{}; // 0x5C
        FVector2D RadiusLimit{}; // 0x60
        float RaduisSpeedMultiplier{}; // 0x68
        float ZoomSnapInterpSpeed{}; // 0x6C
        float MoveSpeed{}; // 0x70
        float MoveAccelerationFactor{}; // 0x74
        float MoveDecelerationFactor{}; // 0x78
        float MoveMouseDragMaxSpeedFactor{}; // 0x7C
        float MoveMouseDragAccelerationFrequency{}; // 0x80
        float MoveMouseDragDecelerationFrequency{}; // 0x84
        float MoveMouseDragDampingFactor{}; // 0x88
        float MoveDecelerationFactorMouseFlick{}; // 0x8C
        float GamepadCameraFollowAccelerationFrequency{}; // 0x90
        float GamepadCameraFollowDecelerationFrequency{}; // 0x94
        float GamepadCameraFollowDampingFactor{}; // 0x98
        uint8 padding_4[0x4]{}; // 0x9C

        // Functions.
    };


}
