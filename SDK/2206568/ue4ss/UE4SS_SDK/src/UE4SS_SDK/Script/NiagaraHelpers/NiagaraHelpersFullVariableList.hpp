#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersEmitterVariableList.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVariableList.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVariableValueStore.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersFullVariableList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x270;
        }

        FNiagaraHelpersFullVariableList& operator=(const FNiagaraHelpersFullVariableList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraHelpersVariableList UserVariables{}; // 0x0
        FNiagaraHelpersVariableList SystemVariables{}; // 0x18
        TArray<FNiagaraHelpersEmitterVariableList> EmitterVariables{}; // 0x30
        FNiagaraHelpersVariableValueStore DefaultValues{}; // 0x40

        // Functions.
    };


}
