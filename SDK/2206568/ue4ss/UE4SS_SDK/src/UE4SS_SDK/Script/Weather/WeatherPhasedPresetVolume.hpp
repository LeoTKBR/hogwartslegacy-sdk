#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherPhasedPresetEntry.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherPresetVolumeBase.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSeasonsFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherPhasedPresetVolume : public WSDK::AWeatherPresetVolumeBase
    {
    public:
        // Properties.
        TArray<FWeatherPhasedPresetEntry> Presets{}; // 0x2A8
        FName ActivePhase{}; // 0x2B8

        // Functions.
        void SetActiveWeatherPhase(FName PhaseName, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherPhasedPresetVolume:SetActiveWeatherPhase", 9)
            UE_COPY_PROPERTY_CUSTOM(PhaseName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
        }
        void IsValidActiveWeatherPhaseCurrentSeason(FName PhaseName, bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherPhasedPresetVolume:IsValidActiveWeatherPhaseCurrentSeason", 9)
            UE_COPY_PROPERTY_CUSTOM(PhaseName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x8)
        }
        void IsValidActiveWeatherPhase(FName PhaseName, FWeatherSeasonsFilter& ValidSeasons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherPhasedPresetVolume:IsValidActiveWeatherPhase", 12)
            UE_COPY_PROPERTY_CUSTOM(PhaseName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ValidSeasons, FWeatherSeasonsFilter, 0x8)
        }
    };


}
