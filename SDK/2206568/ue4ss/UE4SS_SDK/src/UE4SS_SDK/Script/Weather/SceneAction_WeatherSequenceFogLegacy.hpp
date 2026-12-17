#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/FogDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceFog.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceFogLegacy : public WSDK::USceneAction_WeatherSequenceFog
    {
    public:
        // Properties.
        FFogDefinitionName Definition{}; // 0x88

        // Functions.
    };


}
