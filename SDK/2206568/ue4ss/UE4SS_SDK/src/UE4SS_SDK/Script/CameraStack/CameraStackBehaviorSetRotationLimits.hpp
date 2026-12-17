#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSetRotationLimits : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1B8
        bool bEnablePitchLimits{}; // 0x1C0
        uint8 padding_2[0x3]{}; // 0x1C1
        float MinPitch{}; // 0x1C4
        float MaxPitch{}; // 0x1C8
        bool bEnableYawLimits{}; // 0x1CC
        bool bLimitYawRelativeToTarget{}; // 0x1CD
        uint8 padding_3[0x2]{}; // 0x1CE
        float minYaw{}; // 0x1D0
        float MaxYaw{}; // 0x1D4
        bool bEnableRollLimits{}; // 0x1D8
        uint8 padding_4[0x3]{}; // 0x1D9
        float minRoll{}; // 0x1DC
        float MaxRoll{}; // 0x1E0
        uint8 padding_5[0x4]{}; // 0x1E4

        // Functions.
    };


}
