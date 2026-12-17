#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtras.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsEmissiveAdaptation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRenderSettingsEmissiveAdaptation& operator=(const FRenderSettingsEmissiveAdaptation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_BloomTarget : 1{}; // 0x0 (0x1)
        uint8 bOverride_BloomBaseEV : 1{}; // 0x0 (0x2)
        uint8 bOverride_BloomIntensityCorrection : 1{}; // 0x0 (0x4)
        uint8 bOverride_BloomOutdoorsDaytimeBoostEV : 1{}; // 0x0 (0x8)
        uint8 bOverride_AutoExposureAdaptationBoostEV : 1{}; // 0x0 (0x10)
        uint8 bOverride_LuminanceAdaptationBoostEV : 1{}; // 0x0 (0x20)
        uint8 bOverride_LuminanceAdaptationMinEV : 1{}; // 0x0 (0x40)
        uint8 bOverride_LuminanceAdaptationMaxEV : 1{}; // 0x0 (0x80)
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        uint8 padding_2[0x4]{}; // 0xC
        UExposureExpressionsExposureValue* BloomTargetExpression{}; // 0x10
        UExposureExpressionsExposureValue* BloomBaseExpression{}; // 0x18
        float BloomIntensityCorrection{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x24
        UExposureExpressionsExposureValue* BloomOutdoorsDaytimeBoostExpression{}; // 0x28
        UExposureExpressionsExposureValue* AutoExposureAdaptationBoostExpression{}; // 0x30
        UExposureExpressionsExposureValue* LuminanceAdaptationBoostExpression{}; // 0x38
        UExposureExpressionsExposureValue* LuminanceAdaptationMinExpression{}; // 0x40
        UExposureExpressionsExposureValue* LuminanceAdaptationMaxExpression{}; // 0x48
        FExposureExpressionsExtras Extras{}; // 0x50

        // Functions.
    };


}
