#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_GetDirectionBetween : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector FromLocationKey{}; // 0x70
        FBlackboardKeySelector ToLocationKey{}; // 0x98
        FBlackboardKeySelector ResultDirectionKey{}; // 0xC0
        bool b2D{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9

        // Functions.
    };


}
