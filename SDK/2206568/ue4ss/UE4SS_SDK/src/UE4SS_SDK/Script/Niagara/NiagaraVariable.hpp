#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariable : public WSDK::FNiagaraVariableBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNiagaraVariable& operator=(const FNiagaraVariable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0xC
        TArray<uint8> VarData{}; // 0x10

        // Functions.
    };


}
