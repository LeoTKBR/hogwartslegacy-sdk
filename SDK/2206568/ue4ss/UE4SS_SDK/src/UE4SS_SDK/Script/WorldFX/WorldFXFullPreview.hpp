#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXAudioPreview.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadePreview.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraPreview.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXFullPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FWorldFXFullPreview& operator=(const FWorldFXFullPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWorldFXAudioPreview SFXPreview{}; // 0x0
        FWorldFXCascadePreview CascadeFXPreview{}; // 0x70
        FWorldFXNiagaraPreview NiagaraFXPreview{}; // 0xE8

        // Functions.
    };


}
