#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetID.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraDataSetProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNiagaraDataSetProperties& operator=(const FNiagaraDataSetProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraDataSetID ID{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        TArray<FNiagaraVariable> Variables{}; // 0x10

        // Functions.
    };


}
