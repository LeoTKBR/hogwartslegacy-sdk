#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblAvaMotionWarpSyncPointUpdaterScratchpad;
    class UAmbulatory_MovementComponent;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAddOrUpdateAvaMotionWarpSyncPointScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<UAmbulatory_MovementComponent*> MovementComponents{}; // 0x28
        UAblAvaMotionWarpSyncPointUpdaterScratchpad* UpdaterScratchpad{}; // 0x38

        // Functions.
    };


}
