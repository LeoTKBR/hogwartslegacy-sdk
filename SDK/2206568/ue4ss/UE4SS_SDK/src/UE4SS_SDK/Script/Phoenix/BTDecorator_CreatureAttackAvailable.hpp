#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_CreatureAttackAvailable : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        UCreatureCombatAttackData* AttackData{}; // 0x68
        FBlackboardKeySelector TargetLocationKey{}; // 0x70

        // Functions.
    };


}
