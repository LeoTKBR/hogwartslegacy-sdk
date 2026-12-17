#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/ESurfaceFogType.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceSurfaceFog : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        ESurfaceFogType Type{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89
        FRuntimeFloatCurve Intensity{}; // 0x90
        bool bStretchToDuration{}; // 0x118
        uint8 padding_2[0x7]{}; // 0x119

        // Functions.
    };


}
