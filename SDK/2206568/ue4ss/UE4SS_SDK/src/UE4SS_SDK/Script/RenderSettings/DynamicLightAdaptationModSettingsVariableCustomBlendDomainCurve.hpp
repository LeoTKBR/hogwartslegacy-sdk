#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsVariableBlendDomainCurveBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsCustomBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsVariableCustomBlendDomainCurve : public WSDK::UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase
    {
    public:
        // Properties.
        FRenderSettingsCustomBlendDomainName CustomBlendDomain{}; // 0x40

        // Functions.
    };


}
