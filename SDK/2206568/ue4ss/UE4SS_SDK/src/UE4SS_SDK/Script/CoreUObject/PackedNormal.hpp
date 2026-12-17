#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FPackedNormal
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FPackedNormal& operator=(const FPackedNormal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 X{}; // 0x0
        uint8 Y{}; // 0x1
        uint8 Z{}; // 0x2
        uint8 W{}; // 0x3

        // Functions.
    };


}
