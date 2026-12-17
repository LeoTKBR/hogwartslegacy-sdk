#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/CarouselItem.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/ThemePage.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModsHighlightsV2
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FModsHighlightsV2& operator=(const FModsHighlightsV2& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCategory> Categories{}; // 0x0
        TArray<FCarouselItem> carousel{}; // 0x10
        TArray<FCarouselItem> banners{}; // 0x20
        TArray<FCFCoreMod> premium{}; // 0x30
        TArray<FCFCoreMod> trending{}; // 0x40
        TArray<FCFCoreMod> mostDownloaded{}; // 0x50
        TArray<FCFCoreMod> latest{}; // 0x60
        TArray<FThemePage> themePages{}; // 0x70

        // Functions.
    };


}
