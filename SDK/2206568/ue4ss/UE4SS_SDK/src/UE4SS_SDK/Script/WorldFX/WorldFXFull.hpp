#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioEvent.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraSystem.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXFull
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FWorldFXFull& operator=(const FWorldFXFull& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWorldFXAudioEvent SFX{}; // 0x0
        FWorldFXCascadeSystem CascadeFX{}; // 0x60
        FWorldFXNiagaraSystem NiagaraFX{}; // 0xC8

        // Functions.
    };


}
