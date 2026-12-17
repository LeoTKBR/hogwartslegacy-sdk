#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersPrimFilter.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiSkeletalInfo.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceNiagara.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0xB0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceSkeletalNiagara : public WSDK::USceneAction_WeatherSequenceNiagara
    {
    public:
        // Properties.
        UActorProvider* Actor{}; // 0xB0
        uint8 padding_1[0x8]{}; // 0xB8
        FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo{}; // 0xC0
        FNiagaraHelpersPrimFilter Filter{}; // 0x140
        uint8 padding_2[0x8]{}; // 0x158

        // Functions.
    };


}
