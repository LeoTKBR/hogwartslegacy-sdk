#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtrasLerp.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEmissiveAdaptationLerpSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FEmissiveAdaptationLerpSettings& operator=(const FEmissiveAdaptationLerpSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BloomTargetEV{}; // 0x0
        float BloomBaseEV{}; // 0x4
        float BloomIntensityCorrection{}; // 0x8
        float BloomOutdoorsDaytimeBoostEV{}; // 0xC
        float AutoExposureAdaptationBoostEV{}; // 0x10
        float LuminanceAdaptationBoostEV{}; // 0x14
        float LuminanceAdaptationClampMinEV{}; // 0x18
        float LuminanceAdaptationClampMaxEV{}; // 0x1C
        FExposureExpressionsExtrasLerp Extras{}; // 0x20

        // Functions.
    };


}
