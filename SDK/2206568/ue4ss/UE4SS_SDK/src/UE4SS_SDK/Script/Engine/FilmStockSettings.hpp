#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFilmStockSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FFilmStockSettings& operator=(const FFilmStockSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Slope{}; // 0x0
        float Toe{}; // 0x4
        float Shoulder{}; // 0x8
        float BlackClip{}; // 0xC
        float WhiteClip{}; // 0x10

        // Functions.
    };


}
