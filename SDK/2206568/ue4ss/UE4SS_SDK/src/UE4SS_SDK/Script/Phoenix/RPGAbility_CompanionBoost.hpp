#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbility.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;
    class URPGAbilityBase;

    // Super Size: 0x100
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbility_CompanionBoost : public WSDK::URPGAbility
    {
    public:
        // Properties.
        TArray<UGameplayPropertyMod*> ModsForCompanions{}; // 0x100
        TArray<URPGAbilityBase*> AbilitiesForCompanions{}; // 0x110
        FGameplayTagContainer AbilityTagsForCompanions{}; // 0x120
        uint8 padding_1[0x60]{}; // 0x140

        // Functions.
    };


}
