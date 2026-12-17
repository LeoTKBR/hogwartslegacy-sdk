#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblAvaMotionWarpSyncPointUpdater;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAddOrUpdateAvaMotionWarpSyncPointTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName SyncPointName{}; // 0x70
        UAblAvaMotionWarpSyncPointUpdater* SyncPointUpdater{}; // 0x78
        bool bUpdateSyncPointOnTick{}; // 0x80
        bool bRemoveSyncPointOnEndOfTask{}; // 0x81
        uint8 padding_1[0x6]{}; // 0x82

        // Functions.
    };


}
