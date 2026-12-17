#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGroomCacheImportSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGroomCacheImportSettings& operator=(const FGroomCacheImportSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bImportGroomCache{}; // 0x0
        bool bImportGroomAsset{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FSoftObjectPath GroomAsset{}; // 0x8

        // Functions.
    };


}
