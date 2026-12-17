#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NiagaraSystemTrigger.hpp>
#include <UE4SS_SDK/Script/Phoenix/ParticleSystemTrigger.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FParticleSystemsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FParticleSystemsData& operator=(const FParticleSystemsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FParticleSystemTrigger> ParticleSystems{}; // 0x0
        TArray<FNiagaraSystemTrigger> NiagaraSystems{}; // 0x10

        // Functions.
    };


}
