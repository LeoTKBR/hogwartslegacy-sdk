#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_TagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_EnemyContainer : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        EEnemy_TagContainer ContainerSource{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        FGameplayTagContainer AttackTagContainer{}; // 0x58
        bool bAddWeaponTags{}; // 0x78
        bool bAddWeaponsTagsIfMatchAttackType{}; // 0x79
        uint8 padding_2[0x6]{}; // 0x7A
        FGameplayTagContainer WeaponTagsAttackTagContainer{}; // 0x80
        bool bAddDirectionalTags{}; // 0xA0
        bool bAddDirectionalTagsIfMatchAttackType{}; // 0xA1
        uint8 padding_3[0x6]{}; // 0xA2
        FGameplayTagContainer DirectionalTagsAttackTagContainer{}; // 0xA8

        // Functions.
    };


}
