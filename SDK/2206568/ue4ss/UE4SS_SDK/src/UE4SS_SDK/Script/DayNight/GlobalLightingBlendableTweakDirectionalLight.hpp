#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightTweakDirectionalLightMode.hpp>
#include <UE4SS_SDK/Script/DayNight/GlobalLightingBlendableDayNightBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShadowsOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsOverride.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableTweakDirectionalLight : public WSDK::UGlobalLightingBlendableDayNightBase
    {
    public:
        // Properties.
        EDayNightTweakDirectionalLightMode Mode{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float TweakAltitude{}; // 0x34
        float TweakAzimuth{}; // 0x38
        FDirectionalLightBasicParametersOverride LightParams{}; // 0x3C
        FDirectionalLightShaftsOverride LightShafts{}; // 0x64
        FDirectionalLightShadowsOverride Shadows{}; // 0x8C
        uint8 padding_2[0x4]{}; // 0xAC

        // Functions.
    };


}
