#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFontCharacter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FFontCharacter& operator=(const FFontCharacter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StartU{}; // 0x0
        int32 StartV{}; // 0x4
        int32 USize{}; // 0x8
        int32 VSize{}; // 0xC
        uint8 TextureIndex{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 verticalOffset{}; // 0x14

        // Functions.
    };


}
