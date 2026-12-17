#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x158
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloatingPawnMovement : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        float MaxSpeed{}; // 0x158
        float Acceleration{}; // 0x15C
        float Deceleration{}; // 0x160
        float TurningBoost{}; // 0x164
        float MaxDistanceFromAnchorPoint{}; // 0x168
        FVector AnchorPoint{}; // 0x16C
        bool bCheckDistanceThreshold{}; // 0x178
        uint8 padding_1[0x3]{}; // 0x179
        uint8 bPositionCorrected : 1{}; // 0x17C (0x1)
        uint8 padding_2[0x3]{}; // 0x17D

        // Functions.
    };


}
