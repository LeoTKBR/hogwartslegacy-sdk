#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInputAxisProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FInputAxisProperties& operator=(const FInputAxisProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DeadZone{}; // 0x0
        float Sensitivity{}; // 0x4
        float Exponent{}; // 0x8
        uint8 bInvert : 1{}; // 0xC (0x1)
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
