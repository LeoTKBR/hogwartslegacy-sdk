#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStationComponent;

    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScheduleEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FScheduleEntry& operator=(const FScheduleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StartTime{}; // 0x0
        int32 EndTime{}; // 0x4
        int32 DaysMask{}; // 0x8
        int32 flags{}; // 0xC
        FString Activity{}; // 0x10
        FName ActivityType{}; // 0x20
        FString Location{}; // 0x28
        FString StationKey{}; // 0x38
        FString LocationKey{}; // 0x48
        TWeakObjectPtr<UStationComponent> Station{}; // 0x58
        int32 StartTimeInMinutes{}; // 0x60
        int32 EndTimeInMinutes{}; // 0x64
        int32 DurationMinutes{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        FDateTime StartDate{}; // 0x70
        FDateTime endDate{}; // 0x78
        float PathLength{}; // 0x80
        float PathLengthAB{}; // 0x84
        float MoveSpeed{}; // 0x88
        float TimeAvailableSeconds{}; // 0x8C
        float TimeRequiredSeconds{}; // 0x90
        int32 Priority{}; // 0x94
        float TravelTimeFactor{}; // 0x98
        FName OutfitTypeID{}; // 0x9C
        float DistanceTraveled{}; // 0xA4
        uint8 padding_2[0x50]{}; // 0xA8

        // Functions.
    };


}
