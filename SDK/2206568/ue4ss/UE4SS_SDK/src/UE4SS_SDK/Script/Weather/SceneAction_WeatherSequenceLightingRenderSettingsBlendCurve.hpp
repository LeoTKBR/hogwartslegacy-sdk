#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingRenderSettings.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingRenderSettingsBlendCurve : public WSDK::USceneAction_WeatherSequenceLightingRenderSettings
    {
    public:
        // Properties.
        FRuntimeFloatCurve BlendWeight{}; // 0x130
        bool bStretchToDuration{}; // 0x1B8
        uint8 padding_1[0x7]{}; // 0x1B9

        // Functions.
    };


}
