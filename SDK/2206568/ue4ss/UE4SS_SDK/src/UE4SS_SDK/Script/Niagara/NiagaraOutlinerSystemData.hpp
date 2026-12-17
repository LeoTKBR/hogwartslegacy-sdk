#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerSystemInstanceData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerTimingData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraOutlinerSystemData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraOutlinerSystemData& operator=(const FNiagaraOutlinerSystemData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNiagaraOutlinerSystemInstanceData> SystemInstances{}; // 0x0
        FNiagaraOutlinerTimingData AveragePerFrameTime{}; // 0x10
        FNiagaraOutlinerTimingData MaxPerFrameTime{}; // 0x18
        FNiagaraOutlinerTimingData AveragePerInstanceTime{}; // 0x20
        FNiagaraOutlinerTimingData MaxPerInstanceTime{}; // 0x28

        // Functions.
    };


}
