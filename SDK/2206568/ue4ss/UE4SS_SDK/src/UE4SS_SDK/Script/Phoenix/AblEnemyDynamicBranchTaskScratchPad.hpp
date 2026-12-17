#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyDynamicBranchTaskScratchPad : public WSDK::UAblBranchTaskScratchPad
    {
    public:
        // Properties.
        float ElapsedTime{}; // 0x50
        EEnemy_Ability TaskState{}; // 0x54
        bool BranchCriteriaFromParent{}; // 0x55
        uint8 padding_1[0xA]{}; // 0x56

        // Functions.
    };


}
