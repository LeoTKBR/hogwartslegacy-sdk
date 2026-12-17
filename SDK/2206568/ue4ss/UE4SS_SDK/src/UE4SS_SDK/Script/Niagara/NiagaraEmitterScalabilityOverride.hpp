#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterScalabilitySettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraEmitterScalabilityOverride : public WSDK::FNiagaraEmitterScalabilitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNiagaraEmitterScalabilityOverride& operator=(const FNiagaraEmitterScalabilityOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverrideSpawnCountScale : 1{}; // 0x38 (0x1)
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
