#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModAsset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FModAsset& operator=(const FModAsset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 modId{}; // 0x8
        FString Title{}; // 0x10
        FString Description{}; // 0x20
        FString thumbnailUrl{}; // 0x30
        FString URL{}; // 0x40

        // Functions.
    };


}
