#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapSharedMIDCacheEntry.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapSharedMIDCache
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMaterialSwapSharedMIDCache& operator=(const FMaterialSwapSharedMIDCache& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<UMaterialInterface*, FMaterialSwapSharedMIDCacheEntry> Map{}; // 0x0

        // Functions.
    };


}
