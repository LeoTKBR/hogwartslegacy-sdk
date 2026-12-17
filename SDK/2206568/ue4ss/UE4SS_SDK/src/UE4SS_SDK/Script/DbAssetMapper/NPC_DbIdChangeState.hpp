#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FNPC_DbIdChangeState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FNPC_DbIdChangeState& operator=(const FNPC_DbIdChangeState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x0

        // Functions.
    };


}
