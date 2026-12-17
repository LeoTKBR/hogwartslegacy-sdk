#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemUpdateContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FNiagaraSystemUpdateContext& operator=(const FNiagaraSystemUpdateContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UNiagaraComponent*> ComponentsToReset{}; // 0x0
        TArray<UNiagaraComponent*> ComponentsToReInit{}; // 0x10
        TArray<UNiagaraComponent*> ComponentsToNotifySimDestroy{}; // 0x20
        TArray<UNiagaraSystem*> SystemSimsToDestroy{}; // 0x30
        uint8 padding_1[0x28]{}; // 0x40

        // Functions.
    };


}
