#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceWind.hpp>
#include <UE4SS_SDK/Script/Weather/WindDefinitionName.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceWindLegacy : public WSDK::USceneAction_WeatherSequenceWind
    {
    public:
        // Properties.
        FWindDefinitionName Definition{}; // 0x88

        // Functions.
    };


}
