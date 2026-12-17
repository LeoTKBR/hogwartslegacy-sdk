#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModFileChunkedInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FModFileChunkedInfo& operator=(const FModFileChunkedInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 fileId{}; // 0x0
        FString Directory{}; // 0x8
        FString Filename{}; // 0x18
        FString uploadId{}; // 0x28

        // Functions.
    };


}
