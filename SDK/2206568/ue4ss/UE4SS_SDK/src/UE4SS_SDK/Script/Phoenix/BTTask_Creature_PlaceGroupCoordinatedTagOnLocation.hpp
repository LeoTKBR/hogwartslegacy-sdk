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
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_PlaceGroupCoordinatedTagOnLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName TagID{}; // 0x70
        FBlackboardKeySelector LocationBlackboardKey{}; // 0x78
        float LocationRadius{}; // 0xA0
        float LifeTime{}; // 0xA4
        bool bRemoveExistingTags{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
