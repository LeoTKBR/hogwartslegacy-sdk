#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiBase.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UParticleSystem;

    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiVfx : public WSDK::FMultiBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMultiVfx& operator=(const FMultiVfx& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* VFX{}; // 0x8
        UNiagaraSystem* NiagaraVFX{}; // 0x10

        // Functions.
    };


}
