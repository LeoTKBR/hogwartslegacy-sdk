#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsHighlightsV2.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetModsHighlightsV2Response
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FGetModsHighlightsV2Response& operator=(const FGetModsHighlightsV2Response& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FModsHighlightsV2 Data{}; // 0x0

        // Functions.
    };


}
