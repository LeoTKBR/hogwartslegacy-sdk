#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationModSettingsInterface.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationEVModOp.hpp>
#include <UE4SS_SDK/Script/RenderSettings/ELightAdapatationEVProperty.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicLightAdaptationModSettingsEVExpression : public WSDK::UDynamicLightAdaptationModSettingsInterface
    {
    public:
        // Properties.
        ELightAdapatationEVProperty ModProperty{}; // 0x28
        ELightAdapatationEVModOp ModOp{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A
        UExposureExpressionsExposureValue* Expression{}; // 0x30

        // Functions.
    };


}
