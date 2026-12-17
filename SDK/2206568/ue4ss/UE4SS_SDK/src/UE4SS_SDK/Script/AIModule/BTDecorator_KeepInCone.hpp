#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_KeepInCone : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        float ConeHalfAngle{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        FBlackboardKeySelector ConeOrigin{}; // 0x70
        FBlackboardKeySelector Observed{}; // 0x98
        uint8 bUseSelfAsOrigin : 1{}; // 0xC0 (0x1)
        uint8 bUseSelfAsObserved : 1{}; // 0xC0 (0x2)
        uint8 padding_2[0x7]{}; // 0xC1

        // Functions.
    };


}
