#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FeedAtLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector FeedActorKey{}; // 0x70
        FBlackboardKeySelector MoveToLocationKey{}; // 0x98
        float ExtraFeedOffset{}; // 0xC0
        uint8 padding_1[0x4]{}; // 0xC4

        // Functions.
    };


}
