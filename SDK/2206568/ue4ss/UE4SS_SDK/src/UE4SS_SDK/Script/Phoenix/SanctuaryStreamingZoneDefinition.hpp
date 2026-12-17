#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSanctuaryStreamingZoneDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FSanctuaryStreamingZoneDefinition& operator=(const FSanctuaryStreamingZoneDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ZoneName{}; // 0x0
        TArray<TSoftObjectPtr<UWorld>> MinimumLoad{}; // 0x8
        TArray<TSoftObjectPtr<UWorld>> ParallelLoad{}; // 0x18
        bool bStayVisibleWhenIslandIsHidden{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FDbSingleColumnInfo Lock{}; // 0x30
        TArray<FDbSingleColumnInfo> Locks{}; // 0xB8
        bool bMustBeLockedToLoadZone{}; // 0xC8
        uint8 padding_2[0x7]{}; // 0xC9
        TArray<FName> ChildZones{}; // 0xD0

        // Functions.
    };


}
