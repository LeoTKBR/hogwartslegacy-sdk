#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/ETimeOverrideType.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideTimeOnly.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideTimeInputRangeSceneRig : public WSDK::UTimeOverrideTimeOnly
    {
    public:
        // Properties.
        FTimeInput StartTime{}; // 0x30
        FTimeInput EndTime{}; // 0x3C
        ETimeOverrideType Type{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float Priority{}; // 0x4C
        bool bUseEndTime{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51

        // Functions.
    };


}
