#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraMaterialAttributeBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FNiagaraMaterialAttributeBinding& operator=(const FNiagaraMaterialAttributeBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MaterialParameterName{}; // 0x0
        FNiagaraVariableBase NiagaraVariable{}; // 0x8
        FNiagaraVariableBase ResolvedNiagaraVariable{}; // 0x14
        FNiagaraVariableBase NiagaraChildVariable{}; // 0x20

        // Functions.
    };


}
