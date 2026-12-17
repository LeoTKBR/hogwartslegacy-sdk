#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraCullReaction.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraScalabilityUpdateFrequency.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterScalabilitySettingsArray.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPerfBaselineStats.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilitySettings.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystemScalabilitySettingsArray.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraBaselineController;
    class UNiagaraSignificanceHandler;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraEffectType : public RC::Unreal::UObject
    {
    public:
        // Properties.
        ENiagaraScalabilityUpdateFrequency UpdateFrequency{}; // 0x28
        ENiagaraCullReaction CullReaction{}; // 0x2C
        UNiagaraSignificanceHandler* SignificanceHandler{}; // 0x30
        TArray<FNiagaraSystemScalabilitySettings> DetailLevelScalabilitySettings{}; // 0x38
        FNiagaraSystemScalabilitySettingsArray SystemScalabilitySettings{}; // 0x48
        FNiagaraEmitterScalabilitySettingsArray EmitterScalabilitySettings{}; // 0x58
        uint8 padding_1[0x8]{}; // 0x68
        UNiagaraBaselineController* PerformanceBaselineController{}; // 0x70
        FNiagaraPerfBaselineStats PerfBaselineStats{}; // 0x78
        FGuid PerfBaselineVersion{}; // 0x88

        // Functions.
    };


}
