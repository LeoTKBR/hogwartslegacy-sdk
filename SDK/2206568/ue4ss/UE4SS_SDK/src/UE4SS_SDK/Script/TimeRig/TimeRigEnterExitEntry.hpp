#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigEnterExitType.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>

namespace WSDK
{
    class UTimeRigIntervalState;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeRigEnterExitEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FTimeRigEnterExitEntry& operator=(const FTimeRigEnterExitEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ETimeRigEnterExitType EntryType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FTimeRigCoordinate TimeValue{}; // 0x4
        UTimeRigIntervalState* IntervalState{}; // 0x8

        // Functions.
    };


}
