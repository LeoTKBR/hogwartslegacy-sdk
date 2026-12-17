#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRulePrecipitation.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleAllowDuringPrecipitation : public WSDK::UWorldFXRulePrecipitation
    {
    public:
        // Properties.
        int32 AllowDuringPrecipitation{}; // 0x28
        int32 AllowDuringTypes{}; // 0x2C
        float MaxCoverageThreshold{}; // 0x30
        float MaxIntensityThreshold{}; // 0x34

        // Functions.
    };


}
