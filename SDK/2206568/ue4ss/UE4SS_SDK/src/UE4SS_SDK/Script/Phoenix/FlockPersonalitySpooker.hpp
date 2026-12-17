#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityDistribution.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FFlockPersonalitySpooker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFlockPersonalitySpooker& operator=(const FFlockPersonalitySpooker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockPersonalityDistribution Distribution{}; // 0x0
        float MinCalmTime{}; // 0x8
        float MaxCalmTime{}; // 0xC
        float MinSpookDuration{}; // 0x10
        float MaxSpookDuration{}; // 0x14
        FVector SpookForce{}; // 0x18
        uint8 padding_1[0x14]{}; // 0x24

        // Functions.
    };


}
