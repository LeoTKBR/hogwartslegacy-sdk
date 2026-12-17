#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherExclusionComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        bool bHideCameraFX{}; // 0x220
        bool bHideSurfaceFX{}; // 0x221
        uint8 padding_2[0x2]{}; // 0x222
        float Priority{}; // 0x224
        float BlendRadius{}; // 0x228
        float BlendWeight{}; // 0x22C
        bool bEnabled{}; // 0x230
        uint8 padding_3[0xF]{}; // 0x231

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherExclusionComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
