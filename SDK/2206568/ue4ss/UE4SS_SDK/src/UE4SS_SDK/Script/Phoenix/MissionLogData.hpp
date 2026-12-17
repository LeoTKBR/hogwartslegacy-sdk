#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMissionLine.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionRewardData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ProgressLockRewardEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/TaskData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMissionLogData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FMissionLogData& operator=(const FMissionLogData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MissionID{}; // 0x0
        int32 MissionLevel{}; // 0x8
        int32 SuggestedMissionLevel{}; // 0xC
        FString PrereqLockID1{}; // 0x10
        FString PrereqLockID2{}; // 0x20
        FString MissionTitle{}; // 0x30
        FString QuestJournal{}; // 0x40
        FString StepJournal{}; // 0x50
        TArray<FTaskData> TaskStates{}; // 0x60
        TArray<FString> RewardIDs{}; // 0x70
        TArray<FMissionRewardData> RewardData{}; // 0x80
        EMissionLine MissionLine{}; // 0x90
        bool IsSpine{}; // 0x91
        bool IsHomework{}; // 0x92
        bool IsRelationship{}; // 0x93
        bool IsExclusive{}; // 0x94
        bool IsTrackable{}; // 0x95
        bool IsComplete{}; // 0x96
        uint8 padding_1[0x1]{}; // 0x97
        TArray<FProgressLockRewardEntry> ProgressLockRewards{}; // 0x98

        // Functions.
    };


}
