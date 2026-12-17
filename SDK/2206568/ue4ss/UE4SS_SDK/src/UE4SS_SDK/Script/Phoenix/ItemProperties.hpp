#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6C (unaligned: 0x6C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FItemProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6C;
        }

        FItemProperties& operator=(const FItemProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ItemId{}; // 0x0
        int32 EconomyValue{}; // 0x8
        int32 SellPrice{}; // 0xC
        bool Inventoryable{}; // 0x10
        bool Persistent{}; // 0x11
        bool Consumable{}; // 0x12
        bool bTriggerAbilityOnConsume{}; // 0x13
        bool Giftable{}; // 0x14
        bool Sellable{}; // 0x15
        bool Dropable{}; // 0x16
        uint8 padding_1[0x1]{}; // 0x17
        int32 MaxInventoryStack{}; // 0x18
        FName ItemUsageType{}; // 0x1C
        FName ItemUsageObjectID{}; // 0x24
        FName LockId{}; // 0x2C
        FName OnUseLockID{}; // 0x34
        FName RarityTier{}; // 0x3C
        FName PrerequisiteLockID{}; // 0x44
        FName PrerequisiteLockID2{}; // 0x4C
        FName ItemType{}; // 0x54
        bool UsableFromInventory{}; // 0x5C
        uint8 padding_2[0x3]{}; // 0x5D
        int32 ItemLevel{}; // 0x60
        FName StorageLocation{}; // 0x64

        // Functions.
    };


}
