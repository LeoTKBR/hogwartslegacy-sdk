#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLootDropChanceAmendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FLootDropChanceAmendInfo& operator=(const FLootDropChanceAmendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ItemId{}; // 0x0
        FName ItemType{}; // 0x8
        float PercentChance{}; // 0x10

        // Functions.
    };


}
