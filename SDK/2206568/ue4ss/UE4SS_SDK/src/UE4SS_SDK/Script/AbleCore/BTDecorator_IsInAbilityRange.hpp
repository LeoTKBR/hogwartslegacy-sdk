#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_IsInAbilityRange : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector PointA{}; // 0x68
        FBlackboardKeySelector PointB{}; // 0x90
        TSubclassOf<UAblAbility> Ability{}; // 0xB8
        bool XYDistance{}; // 0xC0
        uint8 padding_1[0x7]{}; // 0xC1

        // Functions.
    };


}
