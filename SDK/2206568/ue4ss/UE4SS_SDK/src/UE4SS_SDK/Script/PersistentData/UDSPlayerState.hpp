#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PersistentData/EUDSMissionHideReason.hpp>
#include <UE4SS_SDK/Script/PersistentData/Missions.hpp>
#include <UE4SS_SDK/Script/PersistentData/UDSMissionTasks.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUDSPlayerState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x240;
        }

        FUDSPlayerState& operator=(const FUDSPlayerState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<FString> AvailableMissions{}; // 0x0
        TSet<FString> ActiveMissions{}; // 0x50
        TSet<FString> CompletedMissions{}; // 0xA0
        TMap<EUDSMissionHideReason, FMissions> HiddenMissions{}; // 0xF0
        TMap<FString, FUDSMissionTasks> MissionToTasksMap{}; // 0x140
        TSet<FString> AvailableMechanics{}; // 0x190
        TSet<FString> EquippedLoadoutMechanics{}; // 0x1E0
        FString EquippedInventoryItem{}; // 0x230

        // Functions.
    };


}
