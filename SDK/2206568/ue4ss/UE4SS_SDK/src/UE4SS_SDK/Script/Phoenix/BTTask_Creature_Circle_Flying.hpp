#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECirclingDirection.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_Creature_Circle_Flying : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector CircleCenterKey{}; // 0x70
        FBlackboardKeySelector CircleRadiusKey{}; // 0x98
        float Height{}; // 0xC0
        float HeightRandomDeviation{}; // 0xC4
        ECirclingDirection Direction{}; // 0xC8
        uint8 padding_1[0x67]{}; // 0xC9

        // Functions.
    };


}
