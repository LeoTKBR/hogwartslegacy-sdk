#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FNavAgentSelector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FNavAgentSelector& operator=(const FNavAgentSelector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bSupportsAgent0 : 1{}; // 0x0 (0x1)
        uint8 bSupportsAgent1 : 1{}; // 0x0 (0x2)
        uint8 bSupportsAgent2 : 1{}; // 0x0 (0x4)
        uint8 bSupportsAgent3 : 1{}; // 0x0 (0x8)
        uint8 bSupportsAgent4 : 1{}; // 0x0 (0x10)
        uint8 bSupportsAgent5 : 1{}; // 0x0 (0x20)
        uint8 bSupportsAgent6 : 1{}; // 0x0 (0x40)
        uint8 bSupportsAgent7 : 1{}; // 0x0 (0x80)
        uint8 bSupportsAgent8 : 1{}; // 0x1 (0x1)
        uint8 bSupportsAgent9 : 1{}; // 0x1 (0x2)
        uint8 bSupportsAgent10 : 1{}; // 0x1 (0x4)
        uint8 bSupportsAgent11 : 1{}; // 0x1 (0x8)
        uint8 bSupportsAgent12 : 1{}; // 0x1 (0x10)
        uint8 bSupportsAgent13 : 1{}; // 0x1 (0x20)
        uint8 bSupportsAgent14 : 1{}; // 0x1 (0x40)
        uint8 bSupportsAgent15 : 1{}; // 0x1 (0x80)
        uint8 padding_1[0x2]{}; // 0x2

        // Functions.
    };


}
