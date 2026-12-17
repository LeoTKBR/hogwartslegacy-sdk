#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModLinks
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FModLinks& operator=(const FModLinks& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString websiteUrl{}; // 0x0
        FString wikiUrl{}; // 0x10
        FString issuesUrl{}; // 0x20
        FString sourceUrl{}; // 0x30
        FString modManagementUrl{}; // 0x40

        // Functions.
    };


}
