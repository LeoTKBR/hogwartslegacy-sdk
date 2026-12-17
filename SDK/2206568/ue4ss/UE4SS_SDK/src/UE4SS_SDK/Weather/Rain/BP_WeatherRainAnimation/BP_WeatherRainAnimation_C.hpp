#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherAnimationBlueprint.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UStaticMeshComponent;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_WeatherRainAnimation_C : public WSDK::AWeatherAnimationBlueprint
    {
    public:
        // Properties.
        UStaticMeshComponent* Plane{}; // 0x268
        UNiagaraComponent* N_Rain{}; // 0x270

        // Functions.
    };


}
