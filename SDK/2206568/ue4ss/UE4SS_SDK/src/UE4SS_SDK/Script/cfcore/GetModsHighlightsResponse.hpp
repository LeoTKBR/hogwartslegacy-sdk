#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsHighlights.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetModsHighlightsResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FGetModsHighlightsResponse& operator=(const FGetModsHighlightsResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FModsHighlights Data{}; // 0x0

        // Functions.
    };


}
