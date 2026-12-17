#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/QueueReactionParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblReactionAbility;
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcStartReactionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UAblReactionAbility> ReactionAbility{}; // 0x70
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x78
        bool bStartReactionOnlyOnce{}; // 0x88
        bool bMustPassAllConditions{}; // 0x89
        bool bUseCurrentReactionData{}; // 0x8A
        uint8 padding_1[0x5]{}; // 0x8B
        FQueueReactionParams ReactionParams{}; // 0x90

        // Functions.
    };


}
