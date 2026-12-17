#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraOutlinerData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDebuggerOutlinerUpdate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagaraDebuggerOutlinerUpdate& operator=(const FNiagaraDebuggerOutlinerUpdate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraOutlinerData OutlinerData{}; // 0x0

        // Functions.
    };


}
