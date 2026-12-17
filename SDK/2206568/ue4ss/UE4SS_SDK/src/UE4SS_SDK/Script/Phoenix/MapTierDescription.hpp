#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMapTierDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMapTierDescription& operator=(const FMapTierDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Dot{}; // 0x0
        bool Icon{}; // 0x1
        bool Name{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float Scale{}; // 0x4
        bool ShowOverFogOfWar{}; // 0x8
        bool AllowHoverOverFogOfWar{}; // 0x9
        bool AllowHover{}; // 0xA
        uint8 padding_2[0x1]{}; // 0xB

        // Functions.
    };


}
