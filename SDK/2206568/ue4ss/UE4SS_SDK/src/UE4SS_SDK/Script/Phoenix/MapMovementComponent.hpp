#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FloatingPawnMovement.hpp>

namespace WSDK
{
    class UMapCameraParameters;

    // Super Size: 0x180
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapMovementComponent : public WSDK::UFloatingPawnMovement
    {
    public:
        // Properties.
        float MaxPitchRotSpeed{}; // 0x180
        float MaxYawRotSpeed{}; // 0x184
        float MaxZoomSpeed{}; // 0x188
        float MinCameraRadius{}; // 0x18C
        float MaxCameraRadius{}; // 0x190
        float MinCameraPitch{}; // 0x194
        float MaxCameraPitch{}; // 0x198
        uint8 padding_1[0x4]{}; // 0x19C
        UMapCameraParameters* CurrentCameraParameters{}; // 0x1A0
        uint8 padding_2[0x4]{}; // 0x1A8
        float CameraPitch{}; // 0x1AC
        float CurrentCameraYaw{}; // 0x1B0
        float TargetCameraYaw{}; // 0x1B4
        uint8 padding_3[0x70]{}; // 0x1B8

        // Functions.
    };


}
