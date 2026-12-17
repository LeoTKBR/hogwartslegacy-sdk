#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAmbulatory_MobilityMode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAmbulatory_MobilityMode& operator=(const FAmbulatory_MobilityMode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bApplyMovementSpeeds{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float MinimumMovementSpeed{}; // 0x4
        float MaximumMovementSpeed{}; // 0x8
        float SlowWalkTargetSpeed{}; // 0xC
        float WalkTargetSpeed{}; // 0x10
        float JogTargetSpeed{}; // 0x14
        float SprintTargetSpeed{}; // 0x18
        bool UseStrafe{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D

        // Functions.
    };


}
