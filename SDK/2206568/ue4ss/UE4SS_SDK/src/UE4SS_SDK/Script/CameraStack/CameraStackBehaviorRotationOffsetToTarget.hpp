#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotationOffsetToTarget : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1B8
        UCurveFloat* DistanceToYaw{}; // 0x1C0
        FVector2D YawAngleRange{}; // 0x1C8
        bool bSymmetricalYaw{}; // 0x1D0
        bool bCommitToDirection{}; // 0x1D1
        bool bOtherSide{}; // 0x1D2
        uint8 padding_1[0x1]{}; // 0x1D3
        float AngleBias{}; // 0x1D4
        uint8 padding_2[0x18]{}; // 0x1D8

        // Functions.
    };


}
