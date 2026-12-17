#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FindTakeoffConfiguration : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        TArray<FGameplayTagContainer> TakeoffAnimationArray{}; // 0x70
        FBlackboardKeySelector MoveTargetLocationKey{}; // 0x80
        int32 MaxTakeoffTestsPerTick{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC

        // Functions.
    };


}
