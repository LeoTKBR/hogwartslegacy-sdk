#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraCore/NiagaraMergeable.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraScript;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSimulationStageBase : public WSDK::UNiagaraMergeable
    {
    public:
        // Properties.
        UNiagaraScript* Script{}; // 0x28
        FName SimulationStageName{}; // 0x30
        uint8 bEnabled : 1{}; // 0x38 (0x1)
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
