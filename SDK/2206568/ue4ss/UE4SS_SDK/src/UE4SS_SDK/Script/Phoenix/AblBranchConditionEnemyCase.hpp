#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAbilityTaskScratchPadCondition.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionEnemyCase : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        EAbilityTaskScratchPadCondition Condition{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float fMinTime{}; // 0x34
        float fMaxTime{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
