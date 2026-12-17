#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWeatherStormSurfaceParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWeatherStormSurfaceParams& operator=(const FWeatherStormSurfaceParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor WeatherColorModifier{}; // 0x0
        float WeatherRoughness{}; // 0x10
        float WeatherSpecular{}; // 0x14
        float WeatherCoverageMagnitude{}; // 0x18
        float WeatherCoverageThreshold{}; // 0x1C
        FVector WeatherDirection{}; // 0x20
        float WeatherEdgeStrength{}; // 0x2C
        float WeatherEdgeMinimum{}; // 0x30
        float WeatherAnimationMagnitude{}; // 0x34
        float WeatherAnimationEdgeStrength{}; // 0x38
        float WeatherAnimationEdgeMinimum{}; // 0x3C
        float WeatherSurfaceTiling{}; // 0x40
        float WeatherFarCoverage{}; // 0x44
        float WeatherSurfaceFadeStart{}; // 0x48
        float WeatherSurfaceFadeEnd{}; // 0x4C
        float MacroNoiseTiling1{}; // 0x50
        float MacroNoiseTiling2{}; // 0x54
        float MacroNoiseScale{}; // 0x58
        float MacroNoiseBias{}; // 0x5C
        float RippleNormalTiling{}; // 0x60
        float RippleNormalSpeedU{}; // 0x64
        float RippleNormalSpeedV{}; // 0x68
        float RippleNormalAmount{}; // 0x6C

        // Functions.
    };


}
