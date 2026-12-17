#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEventGeneratorProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEventReceiverProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraScript;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraEmitterScriptProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraEmitterScriptProperties& operator=(const FNiagaraEmitterScriptProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraScript* Script{}; // 0x0
        TArray<FNiagaraEventReceiverProperties> EventReceivers{}; // 0x8
        TArray<FNiagaraEventGeneratorProperties> EventGenerators{}; // 0x18

        // Functions.
    };


}
