#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherCustomSequenceName.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherVolumeSortablePreload.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherCustomSequenceVolume : public WSDK::AWeatherVolumeSortablePreload
    {
    public:
        // Properties.
        FWeatherCustomSequenceName CustomSequence{}; // 0x2A8
        bool bUseInFall{}; // 0x2B8
        bool bUseInWinter{}; // 0x2B9
        bool bUseInSpring{}; // 0x2BA
        bool bUseInSummer{}; // 0x2BB
        uint8 padding_1[0x4]{}; // 0x2BC

        // Functions.
    };


}
