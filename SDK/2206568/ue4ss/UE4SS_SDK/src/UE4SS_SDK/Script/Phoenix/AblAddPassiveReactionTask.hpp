#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblReactionAbility;
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAddPassiveReactionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UAblReactionAbility> PassiveReactionAbility{}; // 0x70
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x78

        // Functions.
    };


}
