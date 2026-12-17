#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraBindingSource.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariableAttributeBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FNiagaraVariableAttributeBinding& operator=(const FNiagaraVariableAttributeBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraVariableBase ParamMapVariable{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FNiagaraVariable DataSetVariable{}; // 0x10
        FNiagaraVariable RootVariable{}; // 0x30
        TEnumAsByte<ENiagaraBindingSource> BindingSourceMode{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        uint8 bBindingExistsOnSource : 1{}; // 0x54 (0x1)
        uint8 bIsCachedParticleValue : 1{}; // 0x54 (0x2)
        uint8 padding_3[0x3]{}; // 0x55

        // Functions.
    };


}
