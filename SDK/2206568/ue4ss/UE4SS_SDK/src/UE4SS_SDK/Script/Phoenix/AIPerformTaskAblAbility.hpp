#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskAblAbility : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> PartialBodyAbilityPtr{}; // 0xD8
        FName AbilityChannelName{}; // 0xE0
        bool bPlayPartialBodyAnimation{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9

        // Functions.
    };


}
