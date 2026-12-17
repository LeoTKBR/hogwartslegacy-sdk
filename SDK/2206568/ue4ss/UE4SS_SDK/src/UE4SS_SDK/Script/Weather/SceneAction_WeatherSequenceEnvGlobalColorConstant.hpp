#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceEnvGlobalColor.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceEnvGlobalColorConstant : public WSDK::USceneAction_WeatherSequenceEnvGlobalColor
    {
    public:
        // Properties.
        FLinearColor Value{}; // 0xA8

        // Functions.
    };


}
