#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherGeneric.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXStateReset.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherAccumulationReset : public WSDK::USceneAction_WeatherGeneric
    {
    public:
        // Properties.
        FWeatherSurfaceCharacterFXStateReset StateReset{}; // 0x88
        uint8 padding_1[0x2]{}; // 0x8A
        float PrecipitationPercentage{}; // 0x8C
        float PrecipitationFadeTime{}; // 0x90
        float MaxWindSpeed{}; // 0x94
        bool bSetMaxWindSpeed{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
