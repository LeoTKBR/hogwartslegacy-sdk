#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_RemoveGroupCoordinatedTagFromActor : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName TagID{}; // 0x70
        FBlackboardKeySelector ActorBlackboardKey{}; // 0x78
        bool bMustBeOwnedBySelf{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
