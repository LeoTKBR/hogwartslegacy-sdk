#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x1)
    struct RC_UE4SS_SDK_API FCFCoreGetModsHighlightsFilters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FCFCoreGetModsHighlightsFilters& operator=(const FCFCoreGetModsHighlightsFilters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool carousel{}; // 0x0
        bool banners{}; // 0x1
        bool Categories{}; // 0x2
        bool latest{}; // 0x3
        bool mostDownloaded{}; // 0x4
        bool premium{}; // 0x5
        bool trending{}; // 0x6
        bool themePages{}; // 0x7

        // Functions.
    };


}
