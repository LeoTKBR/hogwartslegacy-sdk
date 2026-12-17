#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Weather/ESurfaceFogType.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherSurfaceFogBase : public WSDK::AActor
    {
    public:
        // Properties.
        int32 SupportedFogTypes{}; // 0x248
        ESurfaceFogType ShowingFogType{}; // 0x24C
        uint8 padding_1[0x13]{}; // 0x24D

        // Functions.
        void RecalculateBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherSurfaceFogBase:RecalculateBounds", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowSurfaceFog(ESurfaceFogType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherSurfaceFogBase:OnShowSurfaceFog", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ESurfaceFogType, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideSurfaceFog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherSurfaceFogBase:OnHideSurfaceFog", 0)
            UE_CALL_FUNCTION()
        }
    };


}
