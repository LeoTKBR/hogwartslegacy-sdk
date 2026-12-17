#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AbilityEvent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UablAnimEventTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EEnemy_AbilityEvent Event{}; // 0x70
        EEnemy_AbilityEvent EndEvent{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float MinIntervalSeconds{}; // 0x74
        TArray<UAblTaskCondition*> Conditions{}; // 0x78
        bool bMustPassAllConditions{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
