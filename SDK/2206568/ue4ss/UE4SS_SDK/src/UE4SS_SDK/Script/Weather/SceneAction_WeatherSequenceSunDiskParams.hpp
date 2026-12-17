#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceSunDisk.hpp>
#include <UE4SS_SDK/Script/Weather/SunDiskOverrides.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceSunDiskParams : public WSDK::USceneAction_WeatherSequenceSunDisk
    {
    public:
        // Properties.
        FSunDiskOverrides SunDisk{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
