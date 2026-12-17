#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherPreload.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherPreloads : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FWeatherPreload Preloads{}; // 0x30

        // Functions.
        void RebuildPreloads()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherPreloads:RebuildPreloads", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPreloads()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherPreloads:ClearPreloads", 0)
            UE_CALL_FUNCTION()
        }
    };


}
