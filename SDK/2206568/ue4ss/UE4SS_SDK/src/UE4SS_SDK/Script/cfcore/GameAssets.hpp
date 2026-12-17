#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameAssets
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGameAssets& operator=(const FGameAssets& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString iconUrl{}; // 0x0
        FString tileUrl{}; // 0x10
        FString coverUrl{}; // 0x20

        // Functions.
    };


}
