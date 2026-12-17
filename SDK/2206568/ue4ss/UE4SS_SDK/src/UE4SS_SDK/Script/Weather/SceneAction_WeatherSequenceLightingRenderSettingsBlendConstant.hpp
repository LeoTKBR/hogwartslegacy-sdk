#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingRenderSettings.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingRenderSettingsBlendConstant : public WSDK::USceneAction_WeatherSequenceLightingRenderSettings
    {
    public:
        // Properties.
        float BlendWeight{}; // 0x130
        uint8 padding_1[0x4]{}; // 0x134

        // Functions.
    };


}
