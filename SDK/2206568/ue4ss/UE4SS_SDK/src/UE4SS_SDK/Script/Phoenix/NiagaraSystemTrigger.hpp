#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemTrigger
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FNiagaraSystemTrigger& operator=(const FNiagaraSystemTrigger& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UNiagaraSystem> ParticleSystem{}; // 0x0
        bool UseSpawnRate{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float Spawnrate{}; // 0x2C
        bool UseParticleColor{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FColor ParticleColor{}; // 0x34

        // Functions.
    };


}
