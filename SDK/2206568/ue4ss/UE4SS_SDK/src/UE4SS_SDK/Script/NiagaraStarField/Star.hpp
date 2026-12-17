#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStar
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FStar& operator=(const FStar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FVector Color{}; // 0xC
        float LinearMagnitude{}; // 0x18
        float MagnitudeBrightness{}; // 0x1C
        uint8 ConstellationID{}; // 0x20
        uint8 ExtraID{}; // 0x21
        uint8 padding_1[0x2]{}; // 0x22

        // Functions.
    };


}
