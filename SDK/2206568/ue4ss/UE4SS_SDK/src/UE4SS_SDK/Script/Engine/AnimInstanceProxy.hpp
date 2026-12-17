#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x770 (unaligned: 0x770, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimInstanceProxy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x770;
        }

        FAnimInstanceProxy& operator=(const FAnimInstanceProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x770]{}; // 0x0

        // Functions.
    };


}
