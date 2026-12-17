#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingPostProcessingBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0x6C0 (unaligned: 0x6C0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingPostProcessing : public WSDK::USceneAction_WeatherSequenceLightingPostProcessingBase
    {
    public:
        // Properties.
        FPostProcessSettings PostProcessSettings{}; // 0x90
        FBlendDomain BlendDomain{}; // 0x680
        float Priority{}; // 0x6B8
        bool bEnabled{}; // 0x6BC
        uint8 padding_1[0x3]{}; // 0x6BD

        // Functions.
    };


}
