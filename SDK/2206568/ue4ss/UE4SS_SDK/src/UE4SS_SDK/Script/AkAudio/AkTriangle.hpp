#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x2)
    struct RC_UE4SS_SDK_API FAkTriangle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FAkTriangle& operator=(const FAkTriangle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 Point0{}; // 0x0
        uint16 Point1{}; // 0x2
        uint16 Point2{}; // 0x4
        uint16 Surface{}; // 0x6

        // Functions.
    };


}
