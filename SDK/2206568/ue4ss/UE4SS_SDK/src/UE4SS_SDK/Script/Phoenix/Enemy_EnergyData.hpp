#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameContext.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_EnergyData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEnemy_EnergyData& operator=(const FEnemy_EnergyData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_GameContext GameContext{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float DrainRateScale{}; // 0x4
        float Max{}; // 0x8
        float MaxDeviation{}; // 0xC
        float RefillRate{}; // 0x10
        float RefillRateScale{}; // 0x14

        // Functions.
    };


}
