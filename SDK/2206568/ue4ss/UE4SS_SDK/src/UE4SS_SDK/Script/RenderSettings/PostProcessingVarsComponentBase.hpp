#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UPostProcessingVarsDriver;

    // Super Size: 0x220
    // Size: 0x870 (unaligned: 0x870, alignment: 0x10)
    class RC_UE4SS_SDK_API UPostProcessingVarsComponentBase : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        UPostProcessingVarsDriver* Driver{}; // 0x220
        float DriverValue{}; // 0x228
        uint8 padding_2[0x4]{}; // 0x22C
        FBlendDomain BlendDomain{}; // 0x230
        float Priority{}; // 0x268
        float BlendRadius{}; // 0x26C
        float BlendWeight{}; // 0x270
        uint8 bEnabled : 1{}; // 0x274 (0x1)
        uint8 bUnbounded : 1{}; // 0x274 (0x2)
        uint8 bDriverValueValid : 1{}; // 0x274 (0x4)
        uint8 padding_3 : 1{}; // 0x274 (0x8)
        uint8 padding_4 : 1{}; // 0x274 (0x10)
        uint8 padding_5 : 1{}; // 0x274 (0x20)
        uint8 padding_6 : 1{}; // 0x274 (0x40)
        uint8 padding_7 : 1{}; // 0x274 (0x80)
        uint8 padding_8[0xB]{}; // 0x275
        FPostProcessSettings PostProcessSettings{}; // 0x280

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.PostProcessingVarsComponentBase:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
