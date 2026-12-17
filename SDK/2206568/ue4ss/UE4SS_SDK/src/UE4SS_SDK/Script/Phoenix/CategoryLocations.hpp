#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FCategoryLocations
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCategoryLocations& operator=(const FCategoryLocations& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x14]{}; // 0x0
        FRandomStream Randomizer{}; // 0x14
        uint8 padding_2[0x14]{}; // 0x1C

        // Functions.
    };


}
