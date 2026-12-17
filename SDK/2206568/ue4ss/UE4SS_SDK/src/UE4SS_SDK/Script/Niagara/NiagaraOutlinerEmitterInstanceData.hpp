#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraExecutionState.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSimTarget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerEmitterInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNiagaraOutlinerEmitterInstanceData& operator=(const FNiagaraOutlinerEmitterInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EmitterName{}; // 0x0
        ENiagaraSimTarget SimTarget{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        ENiagaraExecutionState ExecState{}; // 0x14
        int32 NumParticles{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
