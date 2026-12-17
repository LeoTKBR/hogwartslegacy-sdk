#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Conditional.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AddAbilityTags : public WSDK::URPGTriggerEffect_Conditional
    {
    public:
        // Properties.
        FGameplayTagContainer AbilityTags{}; // 0x40

        // Functions.
    };


}
