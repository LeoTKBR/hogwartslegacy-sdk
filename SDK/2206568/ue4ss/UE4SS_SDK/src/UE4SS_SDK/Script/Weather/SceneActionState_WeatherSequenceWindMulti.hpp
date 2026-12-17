#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequence.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherTimeBase.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersSampleTime.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWeatherWindDirectionalSourceInstantComponent;
    class UWindGustController;

    // Super Size: 0x50
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceWindMulti : public WSDK::USceneActionState_WeatherSequence
    {
    public:
        // Properties.
        TWeakObjectPtr<UWeatherWindDirectionalSourceInstantComponent> WindSource{}; // 0x50
        FWindParameters WindParameters{}; // 0x58
        FWindParametersSampleTime SampleTime{}; // 0x180
        UWindGustController* WindGustController{}; // 0x188
        FWeatherTimeBase StartWeatherTime{}; // 0x190
        int32 Index{}; // 0x1A0
        bool bValidParameters{}; // 0x1A4
        uint8 padding_1[0x3]{}; // 0x1A5

        // Functions.
    };


}
