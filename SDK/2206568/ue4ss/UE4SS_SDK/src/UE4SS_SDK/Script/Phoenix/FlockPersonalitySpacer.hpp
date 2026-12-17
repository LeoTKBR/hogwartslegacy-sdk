#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityDistribution.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FFlockPersonalitySpacer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFlockPersonalitySpacer& operator=(const FFlockPersonalitySpacer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockPersonalityDistribution Distribution{}; // 0x0
        float MinFactor{}; // 0x8
        float MaxFactor{}; // 0xC
        uint8 padding_1[0x10]{}; // 0x10

        // Functions.
    };


}
