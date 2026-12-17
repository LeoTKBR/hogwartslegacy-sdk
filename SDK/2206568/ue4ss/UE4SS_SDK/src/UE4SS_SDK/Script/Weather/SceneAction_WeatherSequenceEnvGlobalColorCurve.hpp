#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobalColor.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalColorCurve : public WSDK::USceneAction_WeatherSequenceEnvGlobalColor
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Value{}; // 0xA8
        float BlendInTime{}; // 0x2B0
        bool bStretchToDuration{}; // 0x2B4
        uint8 padding_1[0x3]{}; // 0x2B5

        // Functions.
    };


}
