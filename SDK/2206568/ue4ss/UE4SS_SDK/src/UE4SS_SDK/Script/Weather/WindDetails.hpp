#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWindDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWindDetails& operator=(const FWindDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FVector Velocity{}; // 0xC
        float Speed{}; // 0x18
        float NormalizedSpeed{}; // 0x1C

        // Functions.
    };


}
