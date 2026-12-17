#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChaosBreakEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FChaosBreakEvent& operator=(const FChaosBreakEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPrimitiveComponent* Component{}; // 0x0
        FVector Location{}; // 0x8
        FVector Velocity{}; // 0x14
        FVector AngularVelocity{}; // 0x20
        float Mass{}; // 0x2C

        // Functions.
    };


}
