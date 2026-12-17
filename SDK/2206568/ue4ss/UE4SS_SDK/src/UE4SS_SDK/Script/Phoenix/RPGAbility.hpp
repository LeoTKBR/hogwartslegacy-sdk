#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTimeTriggers.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;
    class URPGAbilityEventListener_Base;
    class URPGCondition;
    class URPGTriggerEffect_Base;

    // Super Size: 0x70
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbility : public WSDK::URPGAbilityBase
    {
    public:
        // Properties.
        TArray<UGameplayPropertyMod*> mods{}; // 0x70
        FGameplayTagContainer AbilityTags{}; // 0x80
        TArray<URPGAbilityEventListener_Base*> EventReactions{}; // 0xA0
        TArray<URPGTriggerEffect_Base*> TriggerEffects{}; // 0xB0
        TArray<URPGTriggerEffect_Base*> BeginAbilityTriggerEffects{}; // 0xC0
        TArray<URPGTriggerEffect_Base*> EndAbilityTriggerEffects{}; // 0xD0
        TArray<FRPGTimeTriggers> TimeTriggers{}; // 0xE0
        TArray<URPGCondition*> EndConditions{}; // 0xF0

        // Functions.
    };


}
