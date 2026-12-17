#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSetRotationLimitsRelativeToTarget : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1B8
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1C0
        bool bEnablePitchLimits{}; // 0x1C8
        uint8 padding_2[0x3]{}; // 0x1C9
        float MinPitch{}; // 0x1CC
        float MaxPitch{}; // 0x1D0
        bool bEnableYawLimits{}; // 0x1D4
        uint8 padding_3[0x3]{}; // 0x1D5
        float minYaw{}; // 0x1D8
        float MaxYaw{}; // 0x1DC
        uint8 padding_4[0x8]{}; // 0x1E0

        // Functions.
    };


}
