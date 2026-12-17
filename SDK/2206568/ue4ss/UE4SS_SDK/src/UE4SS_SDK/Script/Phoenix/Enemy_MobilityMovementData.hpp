#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_MobilityMovementData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEnemy_MobilityMovementData& operator=(const FEnemy_MobilityMovementData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseAcceleration{}; // 0x0
        bool bOrientToMovement{}; // 0x1
        bool bRestoreTurnRate{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float TurnRate{}; // 0x4
        bool bResetDirection{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9

        // Functions.
    };


}
