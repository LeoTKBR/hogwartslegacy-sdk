#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraScript;
    class UNiagaraSystem;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraPrecompileContainer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UNiagaraScript*> Scripts{}; // 0x28
        UNiagaraSystem* System{}; // 0x38

        // Functions.
    };


}
