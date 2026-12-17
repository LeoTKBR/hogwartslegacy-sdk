#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAvaMotionWarpSyncPointUpdater.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyAttackTargetSyncPointUpdater : public WSDK::UAblAvaMotionWarpSyncPointUpdater
    {
    public:
        // Properties.
        float DesiredDistanceToTarget{}; // 0x28
        bool bAllowPositiveTravel{}; // 0x2C
        bool bAllowNegativeTravel{}; // 0x2D
        bool bRemoveSyncPointOnParryAbort{}; // 0x2E
        uint8 padding_1[0x1]{}; // 0x2F

        // Functions.
    };


}
