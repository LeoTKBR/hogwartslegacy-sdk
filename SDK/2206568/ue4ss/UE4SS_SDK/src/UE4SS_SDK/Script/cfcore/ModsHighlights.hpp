#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModsHighlights
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FModsHighlights& operator=(const FModsHighlights& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCategory> Categories{}; // 0x0
        TArray<FCFCoreMod> carousel{}; // 0x10
        TArray<FCFCoreMod> premium{}; // 0x20
        TArray<FCFCoreMod> trending{}; // 0x30
        TArray<FCFCoreMod> mostDownloaded{}; // 0x40
        TArray<FCFCoreMod> latest{}; // 0x50

        // Functions.
    };


}
