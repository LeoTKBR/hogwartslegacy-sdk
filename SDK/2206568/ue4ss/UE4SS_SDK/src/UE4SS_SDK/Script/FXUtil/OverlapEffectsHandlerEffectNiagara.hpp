#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffect.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectNiagara : public WSDK::UOverlapEffectsHandlerEffect
    {
    public:
        // Properties.
        TSoftObjectPtr<UNiagaraSystem> System{}; // 0x28
        UNiagaraComponent* Component{}; // 0x50

        // Functions.
    };


}
