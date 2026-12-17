#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUIModConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FUIModConfig& operator=(const FUIModConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 modId{}; // 0x0
        bool bStaged{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 Order{}; // 0xC

        // Functions.
    };


}
