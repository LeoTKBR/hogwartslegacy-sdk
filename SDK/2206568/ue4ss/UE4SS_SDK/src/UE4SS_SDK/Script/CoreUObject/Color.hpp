#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FColor& operator=(const FColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 b{}; // 0x0
        uint8 G{}; // 0x1
        uint8 R{}; // 0x2
        uint8 A{}; // 0x3

        // Functions.
    };


}
