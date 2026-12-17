#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataSetCompiledData.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraEmitterCompiledData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FNiagaraEmitterCompiledData& operator=(const FNiagaraEmitterCompiledData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> SpawnAttributes{}; // 0x0
        FNiagaraVariable EmitterSpawnIntervalVar{}; // 0x10
        FNiagaraVariable EmitterInterpSpawnStartDTVar{}; // 0x30
        FNiagaraVariable EmitterSpawnGroupVar{}; // 0x50
        FNiagaraVariable EmitterAgeVar{}; // 0x70
        FNiagaraVariable EmitterRandomSeedVar{}; // 0x90
        FNiagaraVariable EmitterInstanceSeedVar{}; // 0xB0
        FNiagaraVariable EmitterTotalSpawnedParticlesVar{}; // 0xD0
        FNiagaraDataSetCompiledData DataSetCompiledData{}; // 0xF0

        // Functions.
    };


}
