#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameters.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapSharedMIDCacheEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMaterialSwapSharedMIDCacheEntry& operator=(const FMaterialSwapSharedMIDCacheEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInstanceDynamic* Mid{}; // 0x0
        FCachedMIDParameters CachedParameters{}; // 0x8

        // Functions.
    };


}
