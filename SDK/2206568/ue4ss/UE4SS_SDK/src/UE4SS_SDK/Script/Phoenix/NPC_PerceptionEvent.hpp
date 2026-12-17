#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FNPC_PerceptionEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FNPC_PerceptionEvent& operator=(const FNPC_PerceptionEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xF8]{}; // 0x0

        // Functions.
    };


}
