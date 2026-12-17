#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsVariableCurveBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase : public WSDK::UDynamicLightAdaptationModSettingsVariableCurveBase
    {
    public:
        // Properties.
        float DefaultValueIfMissing{}; // 0x38
        bool bUseCamera{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
