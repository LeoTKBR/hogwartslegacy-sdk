#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStreamlineVersion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FStreamlineVersion& operator=(const FStreamlineVersion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Major{}; // 0x0
        int32 Minor{}; // 0x4
        int32 Build{}; // 0x8

        // Functions.
    };


}
