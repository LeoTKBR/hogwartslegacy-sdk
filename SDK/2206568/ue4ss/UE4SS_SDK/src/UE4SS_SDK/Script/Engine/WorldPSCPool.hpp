#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PSCPool.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldPSCPool
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FWorldPSCPool& operator=(const FWorldPSCPool& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<UParticleSystem*, FPSCPool> WorldParticleSystemPools{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
    };


}
