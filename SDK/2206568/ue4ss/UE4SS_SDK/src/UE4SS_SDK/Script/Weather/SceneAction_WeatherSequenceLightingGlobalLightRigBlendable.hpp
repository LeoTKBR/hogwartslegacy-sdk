#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingBase.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;

    // Super Size: 0x88
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingGlobalLightRigBlendable : public WSDK::USceneAction_WeatherSequenceLightingBase
    {
    public:
        // Properties.
        UGlobalLightingBlendable* GlobalLightingBlendable{}; // 0x88
        FBlendDomain BlendDomain{}; // 0x90
        float Priority{}; // 0xC8
        float PostSequenceLifetime{}; // 0xCC

        // Functions.
    };


}
