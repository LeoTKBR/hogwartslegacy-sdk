#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_AbilityTaskMovementEntry.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_AbilityTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        FNPC_AbilityTaskMovementEntry MoveData{}; // 0x28
        uint8 padding_1[0x54]{}; // 0x4C

        // Functions.
    };


}
