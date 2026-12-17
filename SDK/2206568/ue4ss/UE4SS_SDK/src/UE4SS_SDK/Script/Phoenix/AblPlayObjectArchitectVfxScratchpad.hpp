#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskConditionScratchpad;
    class UNiagaraComponent;
    class UParticleSystemComponent;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayObjectArchitectVfxScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        UNiagaraComponent* NiagaraComp{}; // 0x28
        UParticleSystemComponent* ParticleComp{}; // 0x30
        TArray<UAblTaskConditionScratchpad*> ConditionScratchpads{}; // 0x38

        // Functions.
    };


}
