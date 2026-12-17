#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Split.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEnemyAIAttackData;

    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablNPC_SplitTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENPC_Split SplitMode{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FGameplayTagContainer ContextTags{}; // 0x78
        TArray<UEnemyAIAttackData*> m_PossibleSplits{}; // 0x98
        bool bIgnoreSelectRanges{}; // 0xA8
        bool bIgnoreMinAttackAngle{}; // 0xA9
        bool bGetSplitFromCurrentAttackData{}; // 0xAA
        uint8 padding_2[0x5]{}; // 0xAB

        // Functions.
    };


}
