#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FMappedParticleEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMappedParticleEffect& operator=(const FMappedParticleEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* PSTemplate{}; // 0x0
        FVector LocationOffset{}; // 0x8
        FRotator RotationOffset{}; // 0x14
        FVector Scale{}; // 0x20
        uint8 padding_1[0x14]{}; // 0x2C

        // Functions.
    };


}
