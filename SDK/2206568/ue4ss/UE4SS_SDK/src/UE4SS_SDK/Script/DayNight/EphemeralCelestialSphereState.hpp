#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FEphemeralCelestialSphereState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEphemeralCelestialSphereState& operator=(const FEphemeralCelestialSphereState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotator{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat Rotation{}; // 0x10

        // Functions.
    };


}
