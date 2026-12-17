#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsVariableBlendDomainCurveBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPreComputedBlendDomainName.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsVariableBlendDomainCurve : public WSDK::UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase
    {
    public:
        // Properties.
        FRenderSettingsPreComputedBlendDomainName BlendDomain{}; // 0x40

        // Functions.
    };


}
