#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UPlayerInput;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCachedKeyToActionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FCachedKeyToActionInfo& operator=(const FCachedKeyToActionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPlayerInput* PlayerInput{}; // 0x0
        uint8 padding_1[0x68]{}; // 0x8

        // Functions.
    };


}
