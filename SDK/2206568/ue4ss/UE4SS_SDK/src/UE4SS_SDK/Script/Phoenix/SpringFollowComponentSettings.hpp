#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSpringFollowComponentSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FSpringFollowComponentSettings& operator=(const FSpringFollowComponentSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AttachedMass{}; // 0x0
        float RadialConstraintMeters{}; // 0x4
        float RadialMinimumtMeters{}; // 0x8
        float SpringK{}; // 0xC
        float SpringB{}; // 0x10
        float Damping{}; // 0x14
        float RadialDamping{}; // 0x18
        float GravityFactor{}; // 0x1C
        float SwirlForce{}; // 0x20

        // Functions.
    };


}
