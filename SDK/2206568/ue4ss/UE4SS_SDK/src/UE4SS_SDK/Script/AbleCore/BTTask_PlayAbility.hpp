#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/BTTask_PlayAbilityBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0xC0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_PlayAbility : public WSDK::UBTTask_PlayAbilityBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> Ability{}; // 0xC0

        // Functions.
    };


}
