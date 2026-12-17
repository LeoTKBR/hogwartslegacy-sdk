#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UNiagaraDataInterface;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariableInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNiagaraVariableInfo& operator=(const FNiagaraVariableInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraVariable Variable{}; // 0x0
        FText Definition{}; // 0x20
        UNiagaraDataInterface* DataInterface{}; // 0x38

        // Functions.
    };


}
