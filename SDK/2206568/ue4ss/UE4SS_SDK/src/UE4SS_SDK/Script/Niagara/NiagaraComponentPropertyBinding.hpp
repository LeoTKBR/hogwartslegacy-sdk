#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraTypeDefinition.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraComponentPropertyBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FNiagaraComponentPropertyBinding& operator=(const FNiagaraComponentPropertyBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraVariableAttributeBinding AttributeBinding{}; // 0x0
        FName PropertyName{}; // 0x58
        FNiagaraTypeDefinition PropertyType{}; // 0x60
        FName MetadataSetterName{}; // 0x70
        TMap<FString, FString> PropertySetterParameterDefaults{}; // 0x78
        FNiagaraVariable WritableValue{}; // 0xC8

        // Functions.
    };


}
