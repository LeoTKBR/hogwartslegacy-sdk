#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyMoveTaskEntry.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAblEnemyMoveTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FEnemyMoveTaskEntry MoveData{}; // 0x30

        // Functions.
    };


}
