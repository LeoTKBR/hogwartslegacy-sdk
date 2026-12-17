#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmSimulationFollowInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FGroundSwarmSimulationFollowInfo& operator=(const FGroundSwarmSimulationFollowInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FVector Velocity{}; // 0xC
        float ForceFactor{}; // 0x18

        // Functions.
    };


}
