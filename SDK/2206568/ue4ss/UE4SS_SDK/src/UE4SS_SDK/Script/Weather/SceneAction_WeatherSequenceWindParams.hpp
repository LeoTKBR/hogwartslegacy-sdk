#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceWind.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersSampleTime.hpp>

namespace WSDK
{
    class UWindGustController;

    // Super Size: 0x88
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceWindParams : public WSDK::USceneAction_WeatherSequenceWind
    {
    public:
        // Properties.
        FWindParameters Wind{}; // 0x88
        UWindGustController* WindGustController{}; // 0x1B0
        FWindParametersSampleTime SampleTime{}; // 0x1B8

        // Functions.
    };


}
