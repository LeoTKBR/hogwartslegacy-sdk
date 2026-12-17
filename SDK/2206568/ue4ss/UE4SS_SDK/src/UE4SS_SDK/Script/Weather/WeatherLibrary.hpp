#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherPreloads.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCloudDefinitions;
    class UFogDefinitions;
    class UGlobalLightingBlendable;
    class URenderSettingsCustomBlendDomain;
    class UWeatherPreloads;
    class UWeatherSequences;
    class UWeatherTypesAsset;
    class UWindDefinitions;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UWeatherSequences* Sequences{}; // 0x30
        UFogDefinitions* FogDefinitions{}; // 0x38
        UCloudDefinitions* CloudDefinitions{}; // 0x40
        UWindDefinitions* WindDefinitions{}; // 0x48
        UWeatherTypesAsset* WeatherSurfaceTypes{}; // 0x50
        UGlobalLightingBlendable* DefaultOvercastBlendable{}; // 0x58
        URenderSettingsCustomBlendDomain* ProhibitWeatherBlendDomain{}; // 0x60
        TSoftObjectPtr<UWeatherPreloads> WeatherPreloadsAsset{}; // 0x68

        // Functions.
    };


}
