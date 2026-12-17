#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMapScreenMouseButton
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMapScreenMouseButton& operator=(const FMapScreenMouseButton& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Pressed{}; // 0x0
        bool Released{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float PressedTime{}; // 0x4
        bool Clicked{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9

        // Functions.
    };


}
