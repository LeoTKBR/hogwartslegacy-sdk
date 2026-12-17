#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x268, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UDEPRECATED_WeatherLocalWindComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FBlendDomain BlendDomain{}; // 0x220
        float Priority{}; // 0x258
        float BlendRadius{}; // 0x25C
        float BlendWeight{}; // 0x260
        bool bEnabled{}; // 0x264
        bool bUnbounded{}; // 0x265
        uint8 padding_2[0x2]{}; // 0x266

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherLocalWindComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
