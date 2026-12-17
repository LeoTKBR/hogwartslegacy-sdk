#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsEmissiveAdapatationVolumeBase : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x280
        FBlendDomain BlendDomain{}; // 0x290
        float Priority{}; // 0x2C8
        float BlendRadius{}; // 0x2CC
        float BlendWeight{}; // 0x2D0
        uint8 bUnbounded : 1{}; // 0x2D4 (0x1)
        uint8 bEnabled : 1{}; // 0x2D4 (0x2)
        uint8 padding_2[0x3]{}; // 0x2D5

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsEmissiveAdapatationVolumeBase:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
