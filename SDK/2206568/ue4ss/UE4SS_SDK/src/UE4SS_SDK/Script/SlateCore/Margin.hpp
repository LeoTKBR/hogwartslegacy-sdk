#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMargin
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMargin& operator=(const FMargin& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Left{}; // 0x0
        float Top{}; // 0x4
        float Right{}; // 0x8
        float Bottom{}; // 0xC

        // Functions.
    };


}
