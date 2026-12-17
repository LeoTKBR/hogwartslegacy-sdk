#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVector2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FVector2D& operator=(const FVector2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float X{}; // 0x0
        float Y{}; // 0x4

        // Functions.
    };


}
