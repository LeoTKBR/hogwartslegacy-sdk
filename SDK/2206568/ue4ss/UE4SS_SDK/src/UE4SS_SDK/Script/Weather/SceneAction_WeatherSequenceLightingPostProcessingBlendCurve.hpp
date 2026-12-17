#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingPostProcessing.hpp>

namespace WSDK
{
    // Super Size: 0x6C0
    // Size: 0x750 (unaligned: 0x750, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingPostProcessingBlendCurve : public WSDK::USceneAction_WeatherSequenceLightingPostProcessing
    {
    public:
        // Properties.
        FRuntimeFloatCurve BlendWeight{}; // 0x6C0
        bool bStretchToDuration{}; // 0x748
        uint8 padding_1[0x7]{}; // 0x749

        // Functions.
    };


}
