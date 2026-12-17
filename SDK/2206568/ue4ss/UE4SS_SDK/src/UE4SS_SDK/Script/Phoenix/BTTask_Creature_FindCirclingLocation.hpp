#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_FindCirclingLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector SearchRootLocationKey{}; // 0x70
        FAIDataProviderFloatValue ParameterizedMinSearchRadius{}; // 0x98
        FAIDataProviderFloatValue ParameterizedMaxSearchRadius{}; // 0xD0
        FBlackboardKeySelector CircleCenterLocationKey{}; // 0x108
        FBlackboardKeySelector CircleRadiusKey{}; // 0x130
        int32 SearchTicks{}; // 0x158
        int32 SearchTriesPerTick{}; // 0x15C

        // Functions.
    };


}
