#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/CloudDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCloudsLegacy : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        FCloudDefinitionName Definition{}; // 0x88

        // Functions.
    };


}
