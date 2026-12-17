#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGCondition.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGCondition_HasAbilityTags : public WSDK::URPGCondition
    {
    public:
        // Properties.
        FGameplayTagContainer AbilityTags{}; // 0x30

        // Functions.
    };


}
