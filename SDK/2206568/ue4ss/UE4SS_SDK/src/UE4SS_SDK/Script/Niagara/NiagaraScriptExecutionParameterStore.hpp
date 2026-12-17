#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraScriptExecutionPaddingInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraScriptExecutionParameterStore : public WSDK::FNiagaraParameterStore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FNiagaraScriptExecutionParameterStore& operator=(const FNiagaraScriptExecutionParameterStore& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ParameterSize{}; // 0x78
        uint32 PaddedParameterSize{}; // 0x7C
        TArray<FNiagaraScriptExecutionPaddingInfo> PaddingInfo{}; // 0x80
        uint8 bInitialized : 1{}; // 0x90 (0x1)
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
