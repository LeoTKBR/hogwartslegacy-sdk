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
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideTimeInput : public WSDK::UTimeOverrideTimeOnly
    {
    public:
        // Properties.
        FTimeInput Time{}; // 0x30
        ETimeOverrideType Type{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float Priority{}; // 0x40
        bool bEnabled{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45

        // Functions.
    };


}
