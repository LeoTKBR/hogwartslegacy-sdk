#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModFileChunkMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FModFileChunkMetadata& operator=(const FModFileChunkMetadata& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString chunkedUploadId{}; // 0x0
        int32 totalChunks{}; // 0x10
        int32 chunkIndex{}; // 0x14

        // Functions.
    };


}
