#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceWind.hpp>

namespace WSDK
{
    class UWindGustController;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceWindRandomParams : public WSDK::USceneAction_WeatherSequenceWind
    {
    public:
        // Properties.
        float MinAngle{}; // 0x88
        float MaxAngle{}; // 0x8C
        float MinSpeed{}; // 0x90
        float MaxSpeed{}; // 0x94
        UWindGustController* WindGustController{}; // 0x98

        // Functions.
    };


}
