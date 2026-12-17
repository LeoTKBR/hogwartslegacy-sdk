#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_Landing : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector LandingLocationKey{}; // 0x70
        FBlackboardKeySelector LandingTypeKey{}; // 0x98
        FBlackboardKeySelector IsPerchedKey{}; // 0xC0

        // Functions.
    };


}
