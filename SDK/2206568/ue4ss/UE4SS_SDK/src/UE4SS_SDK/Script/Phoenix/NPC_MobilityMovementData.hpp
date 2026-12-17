#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_MobilityMovementData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FNPC_MobilityMovementData& operator=(const FNPC_MobilityMovementData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseAcceleration{}; // 0x0
        bool bOrientToMovement{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float TurnRate{}; // 0x4

        // Functions.
    };


}
