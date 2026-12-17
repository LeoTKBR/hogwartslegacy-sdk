#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherTimeSyncTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWeatherTimeSyncTime& operator=(const FWeatherTimeSyncTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimespan GameSyncBase{}; // 0x0
        FTimespan SequenceSyncBase{}; // 0x8
        FTimespan SyncError{}; // 0x10

        // Functions.
    };


}
