#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_WeatherLocalWind.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherLocalWindConstant : public WSDK::USceneAction_WeatherLocalWind
    {
    public:
        // Properties.
        FWindParametersInstant WindParameters{}; // 0xD0

        // Functions.
    };


}
