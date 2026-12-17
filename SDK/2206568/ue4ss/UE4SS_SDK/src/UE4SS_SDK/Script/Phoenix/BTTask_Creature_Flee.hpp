#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_Flee : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        float AcceptableRadius{}; // 0x70
        ECreatureMovementSpeed MaximumMovementSpeed{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FBlackboardKeySelector FleeTargetActorKey{}; // 0x78
        bool bFollowLeader{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1
        FBlackboardKeySelector LeadActorKey{}; // 0xA8
        bool bMatchLeadActorGait{}; // 0xD0
        uint8 padding_3[0x3]{}; // 0xD1
        int32 SecondsBeforeFade{}; // 0xD4
        float SecondsBeforeFinishingTask{}; // 0xD8
        uint8 padding_4[0x4]{}; // 0xDC

        // Functions.
    };


}
