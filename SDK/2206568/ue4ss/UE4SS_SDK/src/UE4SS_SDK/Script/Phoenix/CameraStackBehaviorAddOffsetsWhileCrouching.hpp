#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddOffsetsWhileCrouching : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float TargetZOffset{}; // 0x1B8
        float ArmOriginZOffset{}; // 0x1BC
        FVector CameraSpaceTranslation{}; // 0x1C0
        bool bApplyToStealthOnly{}; // 0x1CC
        uint8 padding_1[0x3]{}; // 0x1CD
        float BlendDuration{}; // 0x1D0
        bool bAddArmOriginZOffsetWhileMoving{}; // 0x1D4
        uint8 padding_2[0x3]{}; // 0x1D5
        float ArmOriginZOffsetWhileMoving{}; // 0x1D8
        float MovingBlendDuration{}; // 0x1DC
        uint8 padding_3[0x48]{}; // 0x1E0

        // Functions.
    };


}
