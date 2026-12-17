#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainName.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainOverrideComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsCustomBlendDomainOverrideNamedComponent : public WSDK::URenderSettingsCustomBlendDomainOverrideComponentBase
    {
    public:
        // Properties.
        FRenderSettingsCustomBlendDomainName Name{}; // 0xE0
        float Value{}; // 0xE8
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
