#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUDSMissionTasks
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FUDSMissionTasks& operator=(const FUDSMissionTasks& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<FString> AvailableTasks{}; // 0x0
        TSet<FString> ActiveTasks{}; // 0x50
        TSet<FString> CompletedTasks{}; // 0xA0
        FString BranchStallTask{}; // 0xF0
        float BranchStallTaskNumber{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104

        // Functions.
    };


}
