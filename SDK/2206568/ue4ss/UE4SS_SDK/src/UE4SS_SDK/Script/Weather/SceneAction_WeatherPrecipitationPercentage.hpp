#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherGeneric.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherPrecipitationPercentage : public WSDK::USceneAction_WeatherGeneric
    {
    public:
        // Properties.
        float PrecipitationPercentage{}; // 0x88
        float PrecipitationFadeTime{}; // 0x8C

        // Functions.
    };


}
