#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FindClosestNavmeshLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector SearchRootLocationKey{}; // 0x70
        FBlackboardKeySelector SearchResultLocationKey{}; // 0x98
        bool bUseCreaturePreferredAreaFlags{}; // 0xC0
        uint8 padding_1[0x3]{}; // 0xC1
        FOdcFlags CustomAreaFlags{}; // 0xC4
        bool bCheckReachable{}; // 0xC8
        bool bFailIfNoLocationFound{}; // 0xC9
        uint8 padding_2[0x6]{}; // 0xCA

        // Functions.
    };


}
