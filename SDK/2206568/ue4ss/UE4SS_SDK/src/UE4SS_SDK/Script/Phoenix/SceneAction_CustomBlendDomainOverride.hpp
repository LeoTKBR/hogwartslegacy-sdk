#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_CustomBlendDomainOverrideBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CustomBlendDomainOverride : public WSDK::USceneAction_CustomBlendDomainOverrideBase
    {
    public:
        // Properties.
        FRenderSettingsCustomBlendDomainName Name{}; // 0x88
        float Value{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
