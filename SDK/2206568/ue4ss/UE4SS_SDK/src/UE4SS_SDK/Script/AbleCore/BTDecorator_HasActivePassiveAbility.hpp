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
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_HasActivePassiveAbility : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector ActorToCheck{}; // 0x68
        TSubclassOf<UAblAbility> Ability{}; // 0x90

        // Functions.
    };


}
