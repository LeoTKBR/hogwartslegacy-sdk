#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetCompiledData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterDataSetBindingCollection.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraParameterStore.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemCompiledData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x218;
        }

        FNiagaraSystemCompiledData& operator=(const FNiagaraSystemCompiledData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraParameterStore InstanceParamStore{}; // 0x0
        FNiagaraDataSetCompiledData DataSetCompiledData{}; // 0x78
        FNiagaraDataSetCompiledData SpawnInstanceParamsDataSetCompiledData{}; // 0xB8
        FNiagaraDataSetCompiledData UpdateInstanceParamsDataSetCompiledData{}; // 0xF8
        FNiagaraParameterDataSetBindingCollection SpawnInstanceGlobalBinding{}; // 0x138
        FNiagaraParameterDataSetBindingCollection SpawnInstanceSystemBinding{}; // 0x158
        FNiagaraParameterDataSetBindingCollection SpawnInstanceOwnerBinding{}; // 0x178
        TArray<FNiagaraParameterDataSetBindingCollection> SpawnInstanceEmitterBindings{}; // 0x198
        FNiagaraParameterDataSetBindingCollection UpdateInstanceGlobalBinding{}; // 0x1A8
        FNiagaraParameterDataSetBindingCollection UpdateInstanceSystemBinding{}; // 0x1C8
        FNiagaraParameterDataSetBindingCollection UpdateInstanceOwnerBinding{}; // 0x1E8
        TArray<FNiagaraParameterDataSetBindingCollection> UpdateInstanceEmitterBindings{}; // 0x208

        // Functions.
    };


}
