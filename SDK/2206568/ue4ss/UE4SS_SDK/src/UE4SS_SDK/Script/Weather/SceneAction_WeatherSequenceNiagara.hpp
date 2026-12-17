#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceNiagara : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        TSoftObjectPtr<UNiagaraSystem> NiagaraSystemAsset{}; // 0x88

        // Functions.
    };


}
