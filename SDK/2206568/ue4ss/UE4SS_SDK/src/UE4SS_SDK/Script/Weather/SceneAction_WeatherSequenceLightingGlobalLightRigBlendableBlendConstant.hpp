#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingGlobalLightRigBlendable.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingGlobalLightRigBlendableBlendConstant : public WSDK::USceneAction_WeatherSequenceLightingGlobalLightRigBlendable
    {
    public:
        // Properties.
        float BlendWeight{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4

        // Functions.
    };


}
