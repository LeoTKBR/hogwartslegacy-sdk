#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedPointInfo.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceNiagara.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceNiagaraAttached : public WSDK::USceneAction_WeatherSequenceNiagara
    {
    public:
        // Properties.
        FNiagaraSystemSpawnAttachedPointInfo SpawnInfo{}; // 0xB0

        // Functions.
    };


}
