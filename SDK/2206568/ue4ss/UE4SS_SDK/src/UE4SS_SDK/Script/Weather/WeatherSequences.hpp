#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceInfo.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceInfoWithProbability.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceRedirector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWeatherCustomSequences;
    class UWeatherSequence;

    // Super Size: 0x30
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherSequences : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FWeatherSequenceInfo> GeneralSequences{}; // 0x30
        TArray<FWeatherSequenceInfoWithProbability> SummerSequences{}; // 0x40
        TArray<FWeatherSequenceInfoWithProbability> FallSequences{}; // 0x50
        TArray<FWeatherSequenceInfoWithProbability> WinterSequences{}; // 0x60
        TArray<FWeatherSequenceInfoWithProbability> SpringSequences{}; // 0x70
        TArray<FWeatherSequenceInfo> MissionSequences{}; // 0x80
        TArray<FWeatherSequenceInfo> PrivateSequences{}; // 0x90
        TArray<FWeatherSequenceInfo> EditorOnlySequences{}; // 0xA0
        UWeatherCustomSequences* CustomSequences{}; // 0xB0
        TArray<FWeatherSequenceRedirector> Redirectors{}; // 0xB8
        TArray<UWeatherSequence*> HardLoadSequences{}; // 0xC8
        FWeatherDefinitionName FallDefaultWeather{}; // 0xD8
        FWeatherDefinitionName WinterDefaultWeather{}; // 0xE8
        FWeatherDefinitionName SpringDefaultWeather{}; // 0xF8
        FWeatherDefinitionName SummerDefaultWeather{}; // 0x108

        // Functions.
    };


}
