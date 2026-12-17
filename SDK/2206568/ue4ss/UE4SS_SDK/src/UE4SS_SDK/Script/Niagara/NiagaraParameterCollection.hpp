#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollectionInstance;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraParameterCollection : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName Namespace{}; // 0x28
        TArray<FNiagaraVariable> Parameters{}; // 0x30
        UMaterialParameterCollection* SourceMaterialCollection{}; // 0x40
        UNiagaraParameterCollectionInstance* DefaultInstance{}; // 0x48
        FGuid CompileId{}; // 0x50

        // Functions.
    };


}
