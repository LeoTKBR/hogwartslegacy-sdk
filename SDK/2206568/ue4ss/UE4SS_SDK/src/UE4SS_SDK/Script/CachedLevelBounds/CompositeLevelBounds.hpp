#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/ComputedLevelBounds.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/GameFriendlyLevelName.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositeLevelBounds
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FCompositeLevelBounds& operator=(const FCompositeLevelBounds& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FComputedLevelBounds Bounds{}; // 0x0
        FGameFriendlyLevelName LevelName{}; // 0x58
        FTimespan Timestamp{}; // 0x68
        bool bMarkedRemoved{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
