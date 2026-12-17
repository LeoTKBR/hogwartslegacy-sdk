#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormState.hpp>

namespace WSDK
{
    class UWeatherStorm;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherStormFXBase : public WSDK::AActor
    {
    public:
        // Properties.
        UWeatherStorm* WeatherStorm{}; // 0x248
        float OverrideActivationDistanceMeters{}; // 0x250
        bool bUseOverrideActivationDistanceMeters{}; // 0x254
        uint8 padding_1[0x3]{}; // 0x255

        // Functions.
        void OnStormStart(FWeatherStormState StormState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherStormFXBase:OnStormStart", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StormState.Age, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnStormEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherStormFXBase:OnStormEnd", 0)
            UE_CALL_FUNCTION()
        }
        void IsStorming(bool& bStorming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherStormFXBase:IsStorming", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bStorming, bool, 0x0)
        }
        void GetStormState(FWeatherStormState& StormState, bool& bStorming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherStormFXBase:GetStormState", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StormState, FWeatherStormState, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bStorming, bool, 0x20)
        }
    };


}
