#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainNameWithValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AVolume;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ARenderSettingsCustomBlendDomainVolumeAttached : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        AVolume* AttachTo{}; // 0x250
        TArray<FRenderSettingsCustomBlendDomainNameWithValue> Domains{}; // 0x258
        float Priority{}; // 0x268
        float BlendRadius{}; // 0x26C
        float BlendWeight{}; // 0x270
        bool bEnabled{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.RenderSettingsCustomBlendDomainVolumeAttached:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
