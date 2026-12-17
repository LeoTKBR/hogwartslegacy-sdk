#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    class UBehaviorTree;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_RunBehaviorDynamic : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FGameplayTag InjectionTag{}; // 0x70
        UBehaviorTree* DefaultBehaviorAsset{}; // 0x78
        UBehaviorTree* BehaviorAsset{}; // 0x80

        // Functions.
    };


}
