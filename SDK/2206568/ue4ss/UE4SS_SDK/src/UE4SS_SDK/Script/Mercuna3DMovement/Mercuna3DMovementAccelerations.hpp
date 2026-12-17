#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMercuna3DMovementAccelerations
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMercuna3DMovementAccelerations& operator=(const FMercuna3DMovementAccelerations& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Forward{}; // 0x0
        float Backward{}; // 0x4
        float Sideways{}; // 0x8

        // Functions.
    };


}
