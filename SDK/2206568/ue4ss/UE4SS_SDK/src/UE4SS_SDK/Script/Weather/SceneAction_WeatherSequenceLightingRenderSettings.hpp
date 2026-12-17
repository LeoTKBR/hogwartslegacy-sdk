#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPostProcessing.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingPostProcessingBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingRenderSettings : public WSDK::USceneAction_WeatherSequenceLightingPostProcessingBase
    {
    public:
        // Properties.
        FRenderSettingsPostProcessing Settings{}; // 0x90
        float ExposureTweak{}; // 0xEC
        FBlendDomain BlendDomain{}; // 0xF0
        float Priority{}; // 0x128
        bool bEnabled{}; // 0x12C
        bool bUseExposureTweak{}; // 0x12D
        uint8 padding_1[0x2]{}; // 0x12E

        // Functions.
    };


}
