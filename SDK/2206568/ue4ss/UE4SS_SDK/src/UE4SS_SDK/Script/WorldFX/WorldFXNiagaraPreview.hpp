#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPreview.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXNiagaraPreview : public WSDK::FWorldFXPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FWorldFXNiagaraPreview& operator=(const FWorldFXNiagaraPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraComponent* NiagaraFXPreview{}; // 0x8
        FWorldFXNiagaraSystem CurrentFX{}; // 0x10

        // Functions.
    };


}
