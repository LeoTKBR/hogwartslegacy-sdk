#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMIDCacheEntry.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMIDCache
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMaterialPermuterMIDCache& operator=(const FMaterialPermuterMIDCache& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<UMaterialInterface*, FMaterialPermuterMIDCacheEntry> Cache{}; // 0x0
        bool bEnable{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        float TTLSeconds{}; // 0x54

        // Functions.
    };


}
