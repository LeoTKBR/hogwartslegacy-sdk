#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADEPRECATED_WeatherLocalWindVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FBlendDomain BlendDomain{}; // 0x288
        float Priority{}; // 0x2C0
        float BlendRadius{}; // 0x2C4
        float BlendWeight{}; // 0x2C8
        bool bEnabled{}; // 0x2CC
        bool bUnbounded{}; // 0x2CD
        uint8 padding_2[0x2]{}; // 0x2CE

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherLocalWindVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
