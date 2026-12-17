#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherCoverageBlueprint.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UStaticMeshComponent;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_WeatherSnowCoverage_C : public WSDK::AWeatherCoverageBlueprint
    {
    public:
        // Properties.
        UStaticMeshComponent* Plane{}; // 0x268
        UNiagaraComponent* N_Coverage_Drops{}; // 0x270

        // Functions.
    };


}
