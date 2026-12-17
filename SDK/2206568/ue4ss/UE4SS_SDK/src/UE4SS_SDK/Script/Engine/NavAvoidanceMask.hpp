#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FNavAvoidanceMask
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FNavAvoidanceMask& operator=(const FNavAvoidanceMask& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bGroup0 : 1{}; // 0x0 (0x1)
        uint8 bGroup1 : 1{}; // 0x0 (0x2)
        uint8 bGroup2 : 1{}; // 0x0 (0x4)
        uint8 bGroup3 : 1{}; // 0x0 (0x8)
        uint8 bGroup4 : 1{}; // 0x0 (0x10)
        uint8 bGroup5 : 1{}; // 0x0 (0x20)
        uint8 bGroup6 : 1{}; // 0x0 (0x40)
        uint8 bGroup7 : 1{}; // 0x0 (0x80)
        uint8 bGroup8 : 1{}; // 0x1 (0x1)
        uint8 bGroup9 : 1{}; // 0x1 (0x2)
        uint8 bGroup10 : 1{}; // 0x1 (0x4)
        uint8 bGroup11 : 1{}; // 0x1 (0x8)
        uint8 bGroup12 : 1{}; // 0x1 (0x10)
        uint8 bGroup13 : 1{}; // 0x1 (0x20)
        uint8 bGroup14 : 1{}; // 0x1 (0x40)
        uint8 bGroup15 : 1{}; // 0x1 (0x80)
        uint8 bGroup16 : 1{}; // 0x2 (0x1)
        uint8 bGroup17 : 1{}; // 0x2 (0x2)
        uint8 bGroup18 : 1{}; // 0x2 (0x4)
        uint8 bGroup19 : 1{}; // 0x2 (0x8)
        uint8 bGroup20 : 1{}; // 0x2 (0x10)
        uint8 bGroup21 : 1{}; // 0x2 (0x20)
        uint8 bGroup22 : 1{}; // 0x2 (0x40)
        uint8 bGroup23 : 1{}; // 0x2 (0x80)
        uint8 bGroup24 : 1{}; // 0x3 (0x1)
        uint8 bGroup25 : 1{}; // 0x3 (0x2)
        uint8 bGroup26 : 1{}; // 0x3 (0x4)
        uint8 bGroup27 : 1{}; // 0x3 (0x8)
        uint8 bGroup28 : 1{}; // 0x3 (0x10)
        uint8 bGroup29 : 1{}; // 0x3 (0x20)
        uint8 bGroup30 : 1{}; // 0x3 (0x40)
        uint8 bGroup31 : 1{}; // 0x3 (0x80)

        // Functions.
    };


}
