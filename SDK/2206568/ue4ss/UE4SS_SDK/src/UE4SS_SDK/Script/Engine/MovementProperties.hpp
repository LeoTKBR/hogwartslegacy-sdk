#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMovementProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FMovementProperties& operator=(const FMovementProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bCanCrouch : 1{}; // 0x0 (0x1)
        uint8 bCanJump : 1{}; // 0x0 (0x2)
        uint8 bCanWalk : 1{}; // 0x0 (0x4)
        uint8 bCanSwim : 1{}; // 0x0 (0x8)
        uint8 bCanFly : 1{}; // 0x0 (0x10)

        // Functions.
    };


}
