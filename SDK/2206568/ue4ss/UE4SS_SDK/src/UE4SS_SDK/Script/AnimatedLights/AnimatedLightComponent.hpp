#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightComponentBase.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/EAnimatedLightComponentNoiseType.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;

    // Super Size: 0x270
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimatedLightComponent : public WSDK::UAnimatedLightComponentBase
    {
    public:
        // Properties.
        UCurveLinearColor* ColorCurve_DEPRICATED{}; // 0x270
        UCurveFloat* IntensityCurve_DEPRICATED{}; // 0x278
        float WaveSpeed1{}; // 0x280
        float WaveSpeed2{}; // 0x284
        float MinIntensity{}; // 0x288
        EAnimatedLightComponentNoiseType IntensityNoiseType{}; // 0x28C
        uint8 padding_1[0x3]{}; // 0x28D
        float IntensityNoiseSpeed{}; // 0x290
        float IntensityNoiseFactor{}; // 0x294
        EAnimatedLightComponentNoiseType HueNoiseType{}; // 0x298
        uint8 padding_2[0x3]{}; // 0x299
        float HueNoiseSpeed{}; // 0x29C
        float HueNoiseAmount{}; // 0x2A0
        EAnimatedLightComponentNoiseType SaturationNoiseType{}; // 0x2A4
        uint8 padding_3[0x3]{}; // 0x2A5
        float SaturationNoiseSpeed{}; // 0x2A8
        float SaturationNoiseAmount{}; // 0x2AC
        uint8 UseMathBased : 1{}; // 0x2B0 (0x1)
        uint8 bAddIntensityNoise : 1{}; // 0x2B0 (0x2)
        uint8 bAddHSVNoise : 1{}; // 0x2B0 (0x4)
        uint8 bLoopColorCurve_DEPRICATED : 1{}; // 0x2B0 (0x8)
        uint8 bLoopIntensityCurve_DEPRICATED : 1{}; // 0x2B0 (0x10)
        uint8 padding_4[0xF]{}; // 0x2B1

        // Functions.
    };


}
