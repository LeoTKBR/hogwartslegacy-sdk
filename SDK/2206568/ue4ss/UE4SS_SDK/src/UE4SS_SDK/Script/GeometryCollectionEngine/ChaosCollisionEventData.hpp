#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FChaosCollisionEventData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FChaosCollisionEventData& operator=(const FChaosCollisionEventData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        FVector normal{}; // 0xC
        FVector Velocity1{}; // 0x18
        FVector Velocity2{}; // 0x24
        float Mass1{}; // 0x30
        float Mass2{}; // 0x34
        FVector Impulse{}; // 0x38
        uint8 padding_1[0x14]{}; // 0x44

        // Functions.
    };


}
