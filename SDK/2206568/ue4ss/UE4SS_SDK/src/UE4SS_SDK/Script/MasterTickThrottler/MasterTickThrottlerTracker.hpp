#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMasterTickThrottlerTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMasterTickThrottlerTracker& operator=(const FMasterTickThrottlerTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMasterTickThrottlerSettings Settings{}; // 0x0
        FDateTime LastKeepAlive{}; // 0x28
        uint8 bDisableThrottling : 1{}; // 0x30 (0x1)
        uint8 bHasKeepAliveInterface : 1{}; // 0x30 (0x2)
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
