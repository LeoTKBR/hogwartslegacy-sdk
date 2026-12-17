#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleNightDay.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleMoonPhase : public WSDK::UWorldFXRuleNightDay
    {
    public:
        // Properties.
        int32 MoonPhases{}; // 0x28
        bool bOnlyAtNight{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        float NightThreshold{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
