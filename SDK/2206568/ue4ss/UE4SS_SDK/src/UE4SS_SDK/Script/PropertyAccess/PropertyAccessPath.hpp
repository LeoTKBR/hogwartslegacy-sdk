#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPropertyAccessPath
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FPropertyAccessPath& operator=(const FPropertyAccessPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PathSegmentStartIndex{}; // 0x0
        int32 PathSegmentCount{}; // 0x4
        uint8 bHasEvents : 1{}; // 0x8 (0x1)
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
