#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainNameWithValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsCustomBlendDomainVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        TArray<FRenderSettingsCustomBlendDomainNameWithValue> Domains{}; // 0x288
        float Priority{}; // 0x298
        float BlendRadius{}; // 0x29C
        float BlendWeight{}; // 0x2A0
        bool bEnabled{}; // 0x2A4
        bool bUnbounded{}; // 0x2A5
        uint8 padding_2[0x2]{}; // 0x2A6

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsCustomBlendDomainVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
