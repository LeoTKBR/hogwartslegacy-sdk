#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPostDeathCleanupEffect.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPostDeathCleanupMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPostDeathSortingMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPostDeath_Params
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FPostDeath_Params& operator=(const FPostDeath_Params& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EPostDeathCleanupEffect CleanUpEffect{}; // 0x0
        EPostDeathCleanupMode CleanUpMode{}; // 0x1
        EPostDeathSortingMode SortingMode{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        int32 BatchSize{}; // 0x4
        int32 MaxAllowedDeadNPCs{}; // 0x8
        int32 MinAllowedDeadNPCs{}; // 0xC
        float TimeBetweenBatches{}; // 0x10
        float TimerModeDelay{}; // 0x14

        // Functions.
    };


}
