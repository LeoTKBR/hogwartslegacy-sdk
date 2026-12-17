#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCameraSpaceRotationLag : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float LagSpeedYaw{}; // 0x1B8
        float LagSpeedPitch{}; // 0x1BC
        float LagSpeedRoll{}; // 0x1C0
        bool bLagPreviousBehaviorOnly{}; // 0x1C4
        bool bWorldSpace{}; // 0x1C5
        bool bUseSubstepping{}; // 0x1C6
        uint8 padding_1[0x1]{}; // 0x1C7
        float MaxTimeStep{}; // 0x1C8
        uint8 padding_2[0x4C]{}; // 0x1CC

        // Functions.
    };


}
