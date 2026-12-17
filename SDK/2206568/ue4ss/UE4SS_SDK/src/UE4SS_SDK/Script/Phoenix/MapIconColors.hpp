#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapIconColors : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FMapIconColors& operator=(const FMapIconColors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDataTableRowHandle UndiscoveredIconColor{}; // 0x8
        FDataTableRowHandle DiscoveredIconColor{}; // 0x18
        FDataTableRowHandle DiscoveredIncompleteIconColor{}; // 0x28
        FDataTableRowHandle CompletedIconColor{}; // 0x38
        FDataTableRowHandle LockedIconColor{}; // 0x48
        FDataTableRowHandle UnlockedIconColor{}; // 0x58
        FDataTableRowHandle TrackedIconColor{}; // 0x68
        FDataTableRowHandle TrackedWaypointIconColor{}; // 0x78
        FDataTableRowHandle MainLineMissionIconColor{}; // 0x88
        FDataTableRowHandle ClosestFastTravelIconColor{}; // 0x98
        FDataTableRowHandle MissionLevelNotHighEnough{}; // 0xA8
        FDataTableRowHandle AuthorityFigureColor{}; // 0xB8
        FDataTableRowHandle EnemyColor{}; // 0xC8
        FDataTableRowHandle HiddenByFogOfWar{}; // 0xD8
        FDataTableRowHandle FastTravelLocked{}; // 0xE8
        FDataTableRowHandle FastTravelUnlocked{}; // 0xF8

        // Functions.
    };


}
