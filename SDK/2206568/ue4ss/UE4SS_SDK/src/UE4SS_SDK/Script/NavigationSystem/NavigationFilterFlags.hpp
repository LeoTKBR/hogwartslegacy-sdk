#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FNavigationFilterFlags
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FNavigationFilterFlags& operator=(const FNavigationFilterFlags& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bNavFlag0 : 1{}; // 0x0 (0x1)
        uint8 bNavFlag1 : 1{}; // 0x0 (0x2)
        uint8 bNavFlag2 : 1{}; // 0x0 (0x4)
        uint8 bNavFlag3 : 1{}; // 0x0 (0x8)
        uint8 bNavFlag4 : 1{}; // 0x0 (0x10)
        uint8 bNavFlag5 : 1{}; // 0x0 (0x20)
        uint8 bNavFlag6 : 1{}; // 0x0 (0x40)
        uint8 bNavFlag7 : 1{}; // 0x0 (0x80)
        uint8 bNavFlag8 : 1{}; // 0x1 (0x1)
        uint8 bNavFlag9 : 1{}; // 0x1 (0x2)
        uint8 bNavFlag10 : 1{}; // 0x1 (0x4)
        uint8 bNavFlag11 : 1{}; // 0x1 (0x8)
        uint8 bNavFlag12 : 1{}; // 0x1 (0x10)
        uint8 bNavFlag13 : 1{}; // 0x1 (0x20)
        uint8 bNavFlag14 : 1{}; // 0x1 (0x40)
        uint8 bNavFlag15 : 1{}; // 0x1 (0x80)
        uint8 padding_1[0x2]{}; // 0x2

        // Functions.
    };


}
