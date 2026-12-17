#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraHelpersMultiSpawnRateType.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfo.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNiagaraSystemSpawnMultiInfo : public WSDK::FNiagaraSystemSpawnAttachedInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FNiagaraSystemSpawnMultiInfo& operator=(const FNiagaraSystemSpawnMultiInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName OverrideMeshVar{}; // 0x68
        FName SpawnRateVar{}; // 0x70
        float SpawnRateCutoffPercentage{}; // 0x78
        ENiagaraHelpersMultiSpawnRateType SpawnRateMethod{}; // 0x7C
        bool bCombineBoundsAndMultiSpawnRates{}; // 0x7D
        uint8 padding_1[0x2]{}; // 0x7E

        // Functions.
    };


}
