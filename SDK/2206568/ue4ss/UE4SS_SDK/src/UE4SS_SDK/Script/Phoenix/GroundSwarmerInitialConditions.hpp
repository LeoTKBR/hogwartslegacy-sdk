#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmerInitialConditions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FGroundSwarmerInitialConditions& operator=(const FGroundSwarmerInitialConditions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float XYPositionMin{}; // 0x0
        float XYPositionMax{}; // 0x4
        float ZPositionMin{}; // 0x8
        float ZPositionMax{}; // 0xC
        float XYVelocityMin{}; // 0x10
        float XYVelocityMax{}; // 0x14
        float ZVelocityMin{}; // 0x18
        float ZVelocityMax{}; // 0x1C
        FVector StartingUp{}; // 0x20
        float RandomRotationMin{}; // 0x2C
        float RandomRotationMax{}; // 0x30
        float Scale{}; // 0x34
        float RandomizeScalePercent{}; // 0x38

        // Functions.
    };


}
