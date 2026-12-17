#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDampedSpringRotator
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDampedSpringRotator& operator=(const FDampedSpringRotator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x18]{}; // 0x0
        float Frequency{}; // 0x18
        float DampingRatio{}; // 0x1C

        // Functions.
    };


}
