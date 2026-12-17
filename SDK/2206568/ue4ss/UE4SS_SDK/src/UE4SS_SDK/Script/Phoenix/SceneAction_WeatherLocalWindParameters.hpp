#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_WeatherLocalWind.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherLocalWindParameters : public WSDK::USceneAction_WeatherLocalWind
    {
    public:
        // Properties.
        FWindParameters WindParameters{}; // 0xD0

        // Functions.
    };


}
