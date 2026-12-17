#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPackedRGB10A2N
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FPackedRGB10A2N& operator=(const FPackedRGB10A2N& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Packed{}; // 0x0

        // Functions.
    };


}
