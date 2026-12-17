#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceFog.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceFogParams : public WSDK::USceneAction_WeatherSequenceFog
    {
    public:
        // Properties.
        FExpHeightFogParameters Fog{}; // 0x88
        bool bFollowCamera{}; // 0x260
        uint8 padding_1[0x7]{}; // 0x261

        // Functions.
    };


}
