#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_Mercuna_Reachable : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector Source{}; // 0x68
        FBlackboardKeySelector Destination{}; // 0x90
        float MaxPathLength{}; // 0xB8
        uint8 padding_1[0x4]{}; // 0xBC

        // Functions.
    };


}
