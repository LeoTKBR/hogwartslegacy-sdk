#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorInputToYawSpeed : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MinRequiredInput{}; // 0x1B8
        float MinTargetSpeed{}; // 0x1BC
        float LagSpeed{}; // 0x1C0
        uint8 padding_1[0x4]{}; // 0x1C4
        UCurveFloat* AngleToYawSpeedCurve{}; // 0x1C8
        float SpeedMultiplier{}; // 0x1D0
        FCameraOptionName FollowCameraSpeedOptionName{}; // 0x1D4
        uint8 padding_2[0x24]{}; // 0x1DC

        // Functions.
    };


}
