#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_Wait.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_WaitBlackboardTimeWithDeviation : public WSDK::UBTTask_Wait
    {
    public:
        // Properties.
        FBlackboardKeySelector BlackboardKey{}; // 0x78
        float Deviation{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
