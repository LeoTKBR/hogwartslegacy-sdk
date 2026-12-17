#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreGetModsHighlightsFilters.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreGetModsHighlightsFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCFCoreGetModsHighlightsFilter& operator=(const FCFCoreGetModsHighlightsFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> excludedModIds{}; // 0x0
        FCFCoreGetModsHighlightsFilters filters{}; // 0x10

        // Functions.
    };


}
