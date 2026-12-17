#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleTime.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleTimeInRange : public WSDK::UWorldFXRuleTime
    {
    public:
        // Properties.
        FTimeInput StartTime{}; // 0x28
        FTimeInput EndTime{}; // 0x34

        // Functions.
    };


}
