#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGearItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FGearItem& operator=(const FGearItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGearItemID GearItemID{}; // 0x0
        EGearSlotIDEnum SlotID{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        int32 GearLevel{}; // 0x18
        int32 OffenseStat{}; // 0x1C
        int32 DefenseStat{}; // 0x20
        int32 CooldownStat{}; // 0x24
        bool bHoodUp{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29
        TArray<FName> GeneralAbilityNames{}; // 0x30
        TArray<FGuid> AbilityInstanceIDs{}; // 0x40
        int32 IsIdentified{}; // 0x50
        int32 StatUpgrades{}; // 0x54

        // Functions.
    };


}
