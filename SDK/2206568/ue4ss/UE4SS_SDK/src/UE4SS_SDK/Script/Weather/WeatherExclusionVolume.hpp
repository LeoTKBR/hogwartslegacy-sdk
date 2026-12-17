#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherExclusionVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        bool bHideCameraFX{}; // 0x288
        bool bHideSurfaceFX{}; // 0x289
        uint8 padding_2[0x2]{}; // 0x28A
        float Priority{}; // 0x28C
        float BlendRadius{}; // 0x290
        float BlendWeight{}; // 0x294
        bool bEnabled{}; // 0x298
        uint8 padding_3[0x7]{}; // 0x299

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherExclusionVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
