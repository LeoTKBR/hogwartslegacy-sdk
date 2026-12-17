#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBox2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FBox2D& operator=(const FBox2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D Min{}; // 0x0
        FVector2D Max{}; // 0x8
        uint8 bIsValid{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
