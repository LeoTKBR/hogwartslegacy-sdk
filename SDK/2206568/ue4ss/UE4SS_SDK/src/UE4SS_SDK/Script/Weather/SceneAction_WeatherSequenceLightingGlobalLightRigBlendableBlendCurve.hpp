#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceLightingGlobalLightRigBlendable.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceLightingGlobalLightRigBlendableBlendCurve : public WSDK::USceneAction_WeatherSequenceLightingGlobalLightRigBlendable
    {
    public:
        // Properties.
        FRuntimeFloatCurve BlendWeight{}; // 0xD0
        bool bStretchToDuration{}; // 0x158
        uint8 padding_1[0x7]{}; // 0x159

        // Functions.
    };


}
