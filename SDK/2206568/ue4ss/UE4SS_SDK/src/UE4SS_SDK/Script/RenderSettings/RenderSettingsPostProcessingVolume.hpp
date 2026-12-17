#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x8C0 (unaligned: 0x8C0, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderSettingsPostProcessingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FBlendDomain BlendDomain{}; // 0x288
        float Priority{}; // 0x2C0
        float BlendRadius{}; // 0x2C4
        float BlendWeight{}; // 0x2C8
        uint8 bUnbounded : 1{}; // 0x2CC (0x1)
        uint8 bEnabled : 1{}; // 0x2CC (0x2)
        uint8 padding_2 : 1{}; // 0x2CC (0x4)
        uint8 padding_3 : 1{}; // 0x2CC (0x8)
        uint8 padding_4 : 1{}; // 0x2CC (0x10)
        uint8 padding_5 : 1{}; // 0x2CC (0x20)
        uint8 padding_6 : 1{}; // 0x2CC (0x40)
        uint8 padding_7 : 1{}; // 0x2CC (0x80)
        uint8 padding_8[0x3]{}; // 0x2CD
        FPostProcessSettings EnginePostProcessSettings{}; // 0x2D0

        // Functions.
        void Update()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsPostProcessingVolume:Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsPostProcessingVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
