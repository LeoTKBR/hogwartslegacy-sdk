#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosRemovalEventData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FChaosRemovalEventData& operator=(const FChaosRemovalEventData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        float Mass{}; // 0xC
        int32 ParticleIndex{}; // 0x10

        // Functions.
    };


}
