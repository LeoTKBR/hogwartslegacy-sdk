#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableBase.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraVariableWithOffset : public WSDK::FNiagaraVariableBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraVariableWithOffset& operator=(const FNiagaraVariableWithOffset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Offset{}; // 0xC

        // Functions.
    };


}
