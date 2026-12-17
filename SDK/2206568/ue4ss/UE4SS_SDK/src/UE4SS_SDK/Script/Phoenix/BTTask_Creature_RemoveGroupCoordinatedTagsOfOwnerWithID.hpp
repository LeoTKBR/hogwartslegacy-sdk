#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureGroupCoordinationTagTypesToRemove.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_RemoveGroupCoordinatedTagsOfOwnerWithID : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        TEnumAsByte<ECreatureGroupCoordinationTagTypesToRemove> TagType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName TagID{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C
        FBlackboardKeySelector OwnerBlackboardKey{}; // 0x80

        // Functions.
    };


}
