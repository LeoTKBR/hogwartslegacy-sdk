#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingGlobal.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingHighlights.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingMidtones.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingShadows.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethod.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarsComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;
    class UTexture;

    // Super Size: 0x880
    // Size: 0xA60 (unaligned: 0xA60, alignment: 0x10)
    class RC_UE4SS_SDK_API UUberExposureComponent : public WSDK::UPostProcessingVarsComponent
    {
    public:
        // Properties.
        TEnumAsByte<EAutoExposureMethod> ExposureMethod{}; // 0x880
        uint8 padding_1[0x7]{}; // 0x881
        UTexture* AutoExposureMeterMask{}; // 0x888
        UCurveFloat* ExposureCompensationCurve{}; // 0x890
        UCurveFloat* BaseExposureCompensationCurve{}; // 0x898
        float BaseExposureCompensationValue{}; // 0x8A0
        uint8 padding_2[0x4]{}; // 0x8A4
        UCurveFloat* MinExposureCurve{}; // 0x8A8
        UCurveFloat* MaxExposureCurve{}; // 0x8B0
        UCurveFloat* SpeedUpCurve{}; // 0x8B8
        UCurveFloat* SpeedDownCurve{}; // 0x8C0
        UCurveFloat* LowPercentCurve{}; // 0x8C8
        UCurveFloat* HighPercentCurve{}; // 0x8D0
        UCurveFloat* HistogramMinCurve{}; // 0x8D8
        UCurveFloat* HistogramMaxCurve{}; // 0x8E0
        UCurveFloat* ExposureBiasCurve{}; // 0x8E8
        UCurveFloat* WhiteBalanceTempCurve{}; // 0x8F0
        UCurveFloat* WhiteBalanceTintCurve{}; // 0x8F8
        FUberExposureColorGradingGlobal Global{}; // 0x900
        FUberExposureColorGradingShadows Shadows{}; // 0x930
        FUberExposureColorGradingMidtones Midtones{}; // 0x970
        FUberExposureColorGradingHighlights Highlights{}; // 0x9A0
        UCurveFloat* BlueCorrectionCurve{}; // 0x9E0
        UCurveFloat* ExpandGamutCurve{}; // 0x9E8
        UCurveLinearColor* SceneColorTintCurve{}; // 0x9F0
        UCurveFloat* ProbeToneMapAmountCurve{}; // 0x9F8
        UCurveFloat* ProbeToneMapMinIntensityCurve{}; // 0xA00
        UCurveFloat* ProbeToneMapMaxEVCurve{}; // 0xA08
        UCurveFloat* ProbeOutsideIntensityCurve{}; // 0xA10
        UCurveFloat* ProbeInsideIntensityCurve{}; // 0xA18
        UCurveFloat* ProbeOutsideSaturationCurve{}; // 0xA20
        UCurveFloat* ProbeInsideSaturationCurve{}; // 0xA28
        UCurveFloat* ProbeContactShadowsMinValueCurve{}; // 0xA30
        UCurveFloat* ProbeContactShadowsLengthCurve{}; // 0xA38
        UCurveFloat* ProbeContactShadowsConeAngleCurve{}; // 0xA40
        UCurveFloat* ProbeContactShadowsFalloffExponentCurve{}; // 0xA48
        UCurveFloat* ProbeContactShadowsDepthToleranceCurve{}; // 0xA50
        uint8 bSetExposureMethod : 1{}; // 0xA58 (0x1)
        uint8 bUseExposureCompensationCurve : 1{}; // 0xA58 (0x2)
        uint8 bUseMinExposureCurve : 1{}; // 0xA58 (0x4)
        uint8 bUseMaxExposureCurve : 1{}; // 0xA58 (0x8)
        uint8 bUseSpeedUpCurve : 1{}; // 0xA58 (0x10)
        uint8 bUseSpeedDownCurve : 1{}; // 0xA58 (0x20)
        uint8 bUseLowPercentCurve : 1{}; // 0xA58 (0x40)
        uint8 bUseHighPercentCurve : 1{}; // 0xA58 (0x80)
        uint8 bUseHistogramMinCurve : 1{}; // 0xA59 (0x1)
        uint8 bUseHistogramMaxCurve : 1{}; // 0xA59 (0x2)
        uint8 bSetExposureBiasCurve : 1{}; // 0xA59 (0x4)
        uint8 bUseWhiteBalanceTempCurve : 1{}; // 0xA59 (0x8)
        uint8 bUseWhiteBalanceTintCurve : 1{}; // 0xA59 (0x10)
        uint8 bUseBlueCorrectionCurve : 1{}; // 0xA59 (0x20)
        uint8 bUseExpandGamutCurve : 1{}; // 0xA59 (0x40)
        uint8 bUseColorGradingShadows : 1{}; // 0xA59 (0x80)
        uint8 bUseColorGradingMidtones : 1{}; // 0xA5A (0x1)
        uint8 bUseColorGradingHighlights : 1{}; // 0xA5A (0x2)
        uint8 bUseProbeToneMapAmount : 1{}; // 0xA5A (0x4)
        uint8 bUseProbeToneMapMinIntensity : 1{}; // 0xA5A (0x8)
        uint8 bUseProbeToneMapMaxEV : 1{}; // 0xA5A (0x10)
        uint8 bUseProbeOutsideIntensity : 1{}; // 0xA5A (0x20)
        uint8 bUseProbeInsideIntensity : 1{}; // 0xA5A (0x40)
        uint8 bUseProbeOutsideSaturation : 1{}; // 0xA5A (0x80)
        uint8 bUseProbeInsideSaturation : 1{}; // 0xA5B (0x1)
        uint8 bUseProbeContactShadowsMinValue : 1{}; // 0xA5B (0x2)
        uint8 bUseProbeContactShadowsLength : 1{}; // 0xA5B (0x4)
        uint8 bUseProbeContactShadowsConeAngle : 1{}; // 0xA5B (0x8)
        uint8 bUseProbeContactShadowsFalloffExponent : 1{}; // 0xA5B (0x10)
        uint8 bUseProbeContactShadowsDepthTolerance : 1{}; // 0xA5B (0x20)
        uint8 bUseAutoExposureMeterMask : 1{}; // 0xA5B (0x40)
        uint8 bUseColorGradingGlobal : 1{}; // 0xA5B (0x80)
        uint8 bUseSceneColorTintCurve : 1{}; // 0xA5C (0x1)
        uint8 padding_3[0x3]{}; // 0xA5D

        // Functions.
    };


}
