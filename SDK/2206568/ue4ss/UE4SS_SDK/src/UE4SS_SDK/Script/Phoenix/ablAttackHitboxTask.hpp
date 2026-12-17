#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTargetTypeLocation.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Hitbox;
    class UInteractionArchitectAsset;

    // Super Size: 0x70
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablAttackHitboxTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AMunitionType_Hitbox> MunitionType{}; // 0x70
        FName MunitionImpactType{}; // 0x78
        FGameplayTagContainer MunitionTagContainer{}; // 0x80
        UInteractionArchitectAsset* MunitionDataAsset{}; // 0xA0
        FAblAbilityTargetTypeLocation HitboxLocation{}; // 0xA8
        bool bAttachToSocket{}; // 0xD0
        bool bNotifyParrySystem{}; // 0xD1
        uint8 padding_1[0x6]{}; // 0xD2

        // Functions.
    };


}
