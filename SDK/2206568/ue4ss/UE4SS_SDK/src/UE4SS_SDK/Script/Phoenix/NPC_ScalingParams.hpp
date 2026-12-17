#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FNPC_ScalingParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FNPC_ScalingParams& operator=(const FNPC_ScalingParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4C]{}; // 0x0

        // Functions.
    };


}
