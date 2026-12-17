#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRulePrecipitation.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleOnlyDuringPrecipitation : public WSDK::UWorldFXRulePrecipitation
    {
    public:
        // Properties.
        int32 Precipitation{}; // 0x28
        int32 Types{}; // 0x2C
        float MinCoverageThreshold{}; // 0x30
        float MaxCoverageThreshold{}; // 0x34
        float MinIntensityThreshold{}; // 0x38
        float MaxIntensityThreshold{}; // 0x3C

        // Functions.
    };


}
