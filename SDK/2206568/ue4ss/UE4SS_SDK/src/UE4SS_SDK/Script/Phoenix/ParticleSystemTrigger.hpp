#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FParticleSystemTrigger
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FParticleSystemTrigger& operator=(const FParticleSystemTrigger& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UParticleSystem> ParticleSystem{}; // 0x0
        bool UseSpawnRate{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float Spawnrate{}; // 0x2C
        bool UseParticleColor{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FColor ParticleColor{}; // 0x34

        // Functions.
    };


}
