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
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMappedTimedParticleEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMappedTimedParticleEffect& operator=(const FMappedTimedParticleEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* PSTemplate{}; // 0x0
        FVector LocationOffset{}; // 0x8
        FRotator RotationOffset{}; // 0x14
        bool bDestroyAtEnd{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
