#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCRSimPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCRSimPoint& operator=(const FCRSimPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Mass{}; // 0x0
        float size{}; // 0x4
        float LinearDamping{}; // 0x8
        float InheritMotion{}; // 0xC
        FVector Position{}; // 0x10
        FVector LinearVelocity{}; // 0x1C

        // Functions.
    };


}
