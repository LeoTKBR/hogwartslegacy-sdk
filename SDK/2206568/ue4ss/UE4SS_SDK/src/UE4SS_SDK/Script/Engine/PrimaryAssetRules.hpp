#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EPrimaryAssetCookRule.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPrimaryAssetRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FPrimaryAssetRules& operator=(const FPrimaryAssetRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Priority{}; // 0x0
        int32 ChunkId{}; // 0x4
        bool bApplyRecursively{}; // 0x8
        EPrimaryAssetCookRule CookRule{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
