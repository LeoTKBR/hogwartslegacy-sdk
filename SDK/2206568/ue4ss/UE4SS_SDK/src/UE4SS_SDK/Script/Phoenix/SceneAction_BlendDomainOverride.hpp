#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_CustomBlendDomainOverrideBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPreComputedBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_BlendDomainOverride : public WSDK::USceneAction_CustomBlendDomainOverrideBase
    {
    public:
        // Properties.
        FRenderSettingsPreComputedBlendDomainName Name{}; // 0x88
        float Value{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
