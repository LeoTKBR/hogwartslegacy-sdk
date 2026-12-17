#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FVector4
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FVector4& operator=(const FVector4& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float X{}; // 0x0
        float Y{}; // 0x4
        float Z{}; // 0x8
        float W{}; // 0xC

        // Functions.
    };


}
