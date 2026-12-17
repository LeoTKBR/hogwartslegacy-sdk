#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraScriptInstanceParameterStore : public WSDK::FNiagaraParameterStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FNiagaraScriptInstanceParameterStore& operator=(const FNiagaraScriptInstanceParameterStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x78

        // Functions.
    };


}
