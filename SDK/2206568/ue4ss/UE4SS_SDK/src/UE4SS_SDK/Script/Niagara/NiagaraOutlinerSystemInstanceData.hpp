#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENCPoolMethod.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraExecutionState.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerEmitterInstanceData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerTimingData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScalabilityState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerSystemInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FNiagaraOutlinerSystemInstanceData& operator=(const FNiagaraOutlinerSystemInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ComponentName{}; // 0x0
        TArray<FNiagaraOutlinerEmitterInstanceData> Emitters{}; // 0x10
        ENiagaraExecutionState ActualExecutionState{}; // 0x20
        ENiagaraExecutionState RequestedExecutionState{}; // 0x24
        FNiagaraScalabilityState ScalabilityState{}; // 0x28
        uint8 bPendingKill : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x3]{}; // 0x31
        ENCPoolMethod PoolMethod{}; // 0x34
        uint8 padding_9[0x3]{}; // 0x35
        FNiagaraOutlinerTimingData AverageTime{}; // 0x38
        FNiagaraOutlinerTimingData MaxTime{}; // 0x40

        // Functions.
    };


}
