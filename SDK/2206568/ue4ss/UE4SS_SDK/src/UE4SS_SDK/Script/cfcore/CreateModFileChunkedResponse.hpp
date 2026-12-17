#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ModFileChunkedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreateModFileChunkedResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCreateModFileChunkedResponse& operator=(const FCreateModFileChunkedResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FModFileChunkedInfo Data{}; // 0x0

        // Functions.
    };


}
