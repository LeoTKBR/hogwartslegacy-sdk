#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequence.hpp>

namespace WSDK
{
    class UWeatherSurfaceDataAsset;

    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceStorm : public WSDK::USceneActionState_WeatherSequence
    {
    public:
        // Properties.
        UWeatherSurfaceDataAsset* Precipitation{}; // 0x50
        bool bKickedOff{}; // 0x58
        uint8 padding_1[0x17]{}; // 0x59

        // Functions.
    };


}
