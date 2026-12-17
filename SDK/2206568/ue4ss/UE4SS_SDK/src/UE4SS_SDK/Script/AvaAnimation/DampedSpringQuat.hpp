#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FDampedSpringQuat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDampedSpringQuat& operator=(const FDampedSpringQuat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x28]{}; // 0x0
        float Frequency{}; // 0x28
        float DampingRatio{}; // 0x2C

        // Functions.
    };


}
