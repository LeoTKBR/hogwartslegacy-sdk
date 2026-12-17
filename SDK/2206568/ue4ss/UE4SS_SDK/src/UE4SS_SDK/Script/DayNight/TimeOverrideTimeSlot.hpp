#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideTimeOnly.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceSlotSetupName.hpp>

namespace WSDK
{
    class UTimeSourceSlotSetup;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideTimeSlot : public WSDK::UTimeOverrideTimeOnly
    {
    public:
        // Properties.
        UTimeSourceSlotSetup* Setup{}; // 0x30
        FTimeSourceSlotSetupName Slot{}; // 0x38
        float Priority{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
