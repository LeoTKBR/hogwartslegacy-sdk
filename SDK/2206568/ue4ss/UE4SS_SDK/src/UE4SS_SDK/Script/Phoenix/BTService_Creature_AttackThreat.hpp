#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackThreatState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_AttackThreat : public WSDK::UBTService
    {
    public:
        // Properties.
        EEnemy_AttackThreatState AttackThreatState{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FBlackboardKeySelector TargetActorKey{}; // 0x78

        // Functions.
    };


}
