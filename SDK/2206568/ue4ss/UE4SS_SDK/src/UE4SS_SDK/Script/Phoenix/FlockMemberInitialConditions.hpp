#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockMemberInitialConditions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FFlockMemberInitialConditions& operator=(const FFlockMemberInitialConditions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PositionMin{}; // 0x0
        float PositionMax{}; // 0x4
        float SpeedMin{}; // 0x8
        float SpeedMax{}; // 0xC
        FVector StartingUp{}; // 0x10
        float RandomRotationMin{}; // 0x1C
        float RandomRotationMax{}; // 0x20
        float Scale{}; // 0x24
        float RandomizeScalePercent{}; // 0x28

        // Functions.
    };


}
