#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x15D8 (unaligned: 0x15D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FindLandingConfiguration : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bUseCurrentPerch{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FBlackboardKeySelector TargetLocationKey{}; // 0x78
        FBlackboardKeySelector LandASAPKey{}; // 0xA0
        FBlackboardKeySelector LandingLocationKey{}; // 0xC8
        FBlackboardKeySelector ApproachLocationKey{}; // 0xF0
        FBlackboardKeySelector LandingDirectionKey{}; // 0x118
        FBlackboardKeySelector LandingTypeKey{}; // 0x140
        FBlackboardKeySelector IsPerchedKey{}; // 0x168
        uint8 padding_2[0x1448]{}; // 0x190

        // Functions.
    };


}
