#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblAvaMotionWarpSyncPointUpdater.hpp>
#include <UE4SS_SDK/Script/Phoenix/EReactionLocationSyncPointType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EReactionRotationSyncPointType.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionSyncPointUpdater : public WSDK::UAblAvaMotionWarpSyncPointUpdater
    {
    public:
        // Properties.
        EReactionLocationSyncPointType LocationType{}; // 0x28
        EReactionRotationSyncPointType RotationType{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        FVector LocationOffset{}; // 0x2C

        // Functions.
    };


}
