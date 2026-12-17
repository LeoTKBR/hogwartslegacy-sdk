#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblBranchCondition;

    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablAbilityDoneTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EEnemy_Ability NextAbility{}; // 0x70
        bool bDelayBranchIfNextIsIdle{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72
        TArray<EEnemyAIState> DelayBranchStates{}; // 0x78
        TArray<UAblBranchCondition*> Conditions{}; // 0x88
        bool bMustPassAllConditions{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
