#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMoveArmOriginToTarget : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* Target{}; // 0x1B8
        FVector Offset{}; // 0x1C0
        float PrimaryTargetOffsetFactor{}; // 0x1CC
        uint8 padding_1[0x18]{}; // 0x1D0

        // Functions.
    };


}
