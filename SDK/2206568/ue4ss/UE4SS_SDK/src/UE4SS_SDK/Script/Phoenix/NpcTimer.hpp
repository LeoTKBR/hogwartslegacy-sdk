#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FNpcTimer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FNpcTimer& operator=(const FNpcTimer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TimeStart{}; // 0x0
        float TimeStop{}; // 0x4
        uint8 padding_1[0x58]{}; // 0x8

        // Functions.
    };


}
