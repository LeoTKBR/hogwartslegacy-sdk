#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingPostProcessing.hpp>

namespace WSDK
{
    // Super Size: 0x6C0
    // Size: 0x6D0 (unaligned: 0x6D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingPostProcessingBlendConstant : public WSDK::USceneAction_WeatherSequenceLightingPostProcessing
    {
    public:
        // Properties.
        float BlendWeight{}; // 0x6C0
        uint8 padding_1[0xC]{}; // 0x6C4

        // Functions.
    };


}
