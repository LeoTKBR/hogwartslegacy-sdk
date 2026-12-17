#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_ConeCheck : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        float ConeHalfAngle{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        FBlackboardKeySelector ConeOrigin{}; // 0x70
        FBlackboardKeySelector ConeDirection{}; // 0x98
        FBlackboardKeySelector Observed{}; // 0xC0
        uint8 padding_2[0x8]{}; // 0xE8

        // Functions.
    };


}
