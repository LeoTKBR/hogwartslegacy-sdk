#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_MoveToWithDirection_Flying : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector TargetLocationKey{}; // 0x70
        FBlackboardKeySelector TargetDirectionKey{}; // 0x98

        // Functions.
    };


}
