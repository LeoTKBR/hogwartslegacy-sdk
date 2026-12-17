#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE (unaligned: 0xE, alignment: 0x1)
    struct RC_UE4SS_SDK_API FNPC_DbIdState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE;
        }

        FNPC_DbIdState& operator=(const FNPC_DbIdState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xE]{}; // 0x0

        // Functions.
    };


}
