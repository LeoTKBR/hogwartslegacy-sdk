#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceSlotSetupTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceSlotValidTime.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceSlotSetup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FDateInput SlotDate{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C
        TArray<FTimeSourceSlotSetupTime> SlotTimes{}; // 0x40
        FEphemerisDayInfo DayInfo{}; // 0x50
        TArray<FTimeSourceSlotValidTime> SortedDateTimes{}; // 0xC8

        // Functions.
    };


}
