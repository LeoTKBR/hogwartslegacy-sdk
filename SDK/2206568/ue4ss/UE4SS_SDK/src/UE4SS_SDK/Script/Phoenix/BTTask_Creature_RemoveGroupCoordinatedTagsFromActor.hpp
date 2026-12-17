#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_RemoveGroupCoordinatedTagsFromActor : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        TArray<FName> TagIDs{}; // 0x70
        FBlackboardKeySelector ActorBlackboardKey{}; // 0x80
        bool bMustBeOwnedBySelf{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
