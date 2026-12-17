#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMIDCacheTemplate.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMIDCacheEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMaterialPermuterMIDCacheEntry& operator=(const FMaterialPermuterMIDCacheEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<UMaterialInterface*, FMaterialPermuterMIDCacheTemplate> Templates{}; // 0x0
        FDateTime Touched{}; // 0x50

        // Functions.
    };


}
