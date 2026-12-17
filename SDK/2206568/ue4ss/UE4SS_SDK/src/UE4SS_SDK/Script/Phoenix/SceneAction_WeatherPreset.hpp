#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherPreset : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FWeatherDefinitionName Preset{}; // 0x88
        float PlaybackScale{}; // 0x98
        bool bInstantSwitch{}; // 0x9C
        bool bRestorePriorWeather{}; // 0x9D
        bool bRestorePriorWeatherInstant{}; // 0x9E
        bool bPreviewOnly{}; // 0x9F

        // Functions.
    };


}
