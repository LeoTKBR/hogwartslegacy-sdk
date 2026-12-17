#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnInfo.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceNiagara.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xB0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceNiagaraInWorld : public WSDK::USceneAction_WeatherSequenceNiagara
    {
    public:
        // Properties.
        UTransformProvider* Transform{}; // 0xB0
        uint8 padding_1[0x8]{}; // 0xB8
        FNiagaraSystemSpawnInfo SpawnInfo{}; // 0xC0

        // Functions.
    };


}
