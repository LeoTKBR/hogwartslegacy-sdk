#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedBoolPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedFloatPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedIntegerPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedVectorPropertyDriver.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x860 (unaligned: 0x860, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSRCameraPostProcessSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x860;
        }

        FSRCameraPostProcessSettings& operator=(const FSRCameraPostProcessSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAnimatedFloatPropertyDriver SceneFringeIntensity{}; // 0x0
        FAnimatedFloatPropertyDriver VignetteIntensity{}; // 0x28
        FAnimatedFloatPropertyDriver GrainJitter{}; // 0x50
        FAnimatedFloatPropertyDriver GrainIntensity{}; // 0x78
        FAnimatedIntegerPropertyDriver BloomMethod{}; // 0xA0
        FAnimatedFloatPropertyDriver BloomIntensity{}; // 0xC8
        FAnimatedFloatPropertyDriver BloomThreshold{}; // 0xF0
        FAnimatedFloatPropertyDriver BloomCross{}; // 0x118
        FAnimatedFloatPropertyDriver BloomDirtMaskIntensity{}; // 0x140
        FAnimatedVectorPropertyDriver BloomDirtMaskTint{}; // 0x168
        FAnimatedIntegerPropertyDriver AutoExposureMethod{}; // 0x1B0
        FAnimatedFloatPropertyDriver AutoExposureLowPercent{}; // 0x1D8
        FAnimatedFloatPropertyDriver AutoExposureHighPercent{}; // 0x200
        FAnimatedFloatPropertyDriver AutoExposureMinBrightness{}; // 0x228
        FAnimatedFloatPropertyDriver AutoExposureMaxBrightness{}; // 0x250
        FAnimatedFloatPropertyDriver AutoExposureSpeedUp{}; // 0x278
        FAnimatedFloatPropertyDriver AutoExposureSpeedDown{}; // 0x2A0
        FAnimatedFloatPropertyDriver AutoExposureBias{}; // 0x2C8
        FAnimatedFloatPropertyDriver HistogramLogMax{}; // 0x2F0
        FAnimatedFloatPropertyDriver HistogramLogMin{}; // 0x318
        FAnimatedIntegerPropertyDriver DepthOfFieldMethod{}; // 0x340
        FAnimatedFloatPropertyDriver DepthOfFieldFstop{}; // 0x368
        FAnimatedFloatPropertyDriver DepthOfFieldSensorWidth{}; // 0x390
        FAnimatedFloatPropertyDriver DepthOfFieldFocalDistance{}; // 0x3B8
        FAnimatedFloatPropertyDriver DepthOfFieldDepthBlurAmount{}; // 0x3E0
        FAnimatedFloatPropertyDriver DepthOfFieldDepthBlurRadius{}; // 0x408
        FAnimatedFloatPropertyDriver DepthOfFieldFocalRegion{}; // 0x430
        FAnimatedFloatPropertyDriver DepthOfFieldNearTransitionRegion{}; // 0x458
        FAnimatedFloatPropertyDriver DepthOfFieldFarTransitionRegion{}; // 0x480
        FAnimatedFloatPropertyDriver DepthOfFieldScale{}; // 0x4A8
        FAnimatedFloatPropertyDriver DepthOfFieldMaxBokehSize{}; // 0x4D0
        FAnimatedFloatPropertyDriver DepthOfFieldNearBlurSize{}; // 0x4F8
        FAnimatedFloatPropertyDriver DepthOfFieldFarBlurSize{}; // 0x520
        FAnimatedFloatPropertyDriver DepthOfFieldOcclusion{}; // 0x548
        FAnimatedFloatPropertyDriver DepthOfFieldColorThreshold{}; // 0x570
        FAnimatedFloatPropertyDriver DepthOfFieldSizeThreshold{}; // 0x598
        FAnimatedFloatPropertyDriver DepthOfFieldSkyFocusDistance{}; // 0x5C0
        FAnimatedFloatPropertyDriver DepthOfFieldVignetteSize{}; // 0x5E8
        FAnimatedFloatPropertyDriver AmbientOcclusionIntensity{}; // 0x610
        FAnimatedFloatPropertyDriver AmbientOcclusionRadius{}; // 0x638
        FAnimatedFloatPropertyDriver AmbientOcclusionStaticFraction{}; // 0x660
        FAnimatedBoolPropertyDriver AmbientOcclusionRadiusInWS{}; // 0x688
        FAnimatedFloatPropertyDriver AmbientOcclusionFadeDistance{}; // 0x6B0
        FAnimatedFloatPropertyDriver AmbientOcclusionFadeRadius{}; // 0x6D8
        FAnimatedFloatPropertyDriver AmbientOcclusionPower{}; // 0x700
        FAnimatedFloatPropertyDriver AmbientOcclusionBias{}; // 0x728
        FAnimatedFloatPropertyDriver AmbientOcclusionQuality{}; // 0x750
        FAnimatedVectorPropertyDriver IndirectLightingColor{}; // 0x778
        FAnimatedFloatPropertyDriver IndirectLightingIntensity{}; // 0x7C0
        FAnimatedFloatPropertyDriver MotionBlurAmount{}; // 0x7E8
        FAnimatedFloatPropertyDriver MotionBlurMax{}; // 0x810
        FAnimatedFloatPropertyDriver MotionBlurPerObjectSize{}; // 0x838

        // Functions.
    };


}
