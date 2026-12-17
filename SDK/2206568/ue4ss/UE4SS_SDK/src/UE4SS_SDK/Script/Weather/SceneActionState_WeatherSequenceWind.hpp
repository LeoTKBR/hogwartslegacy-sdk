#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequenceAuto.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWeatherWindDirectionalSourceComponent;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceWind : public WSDK::USceneActionState_WeatherSequenceAuto
    {
    public:
        // Properties.
        TWeakObjectPtr<UWeatherWindDirectionalSourceComponent> WindSource{}; // 0x50

        // Functions.
    };


}
