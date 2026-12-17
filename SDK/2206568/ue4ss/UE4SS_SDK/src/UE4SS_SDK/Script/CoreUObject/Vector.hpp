#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FVector& operator=(const FVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float X{}; // 0x0
        float Y{}; // 0x4
        float Z{}; // 0x8

        // Functions.
    };


}
