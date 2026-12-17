#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UModFilter_DealDamage_Base;

    // Super Size: 0x40
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ManipulateDamageInfo : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        float TriggerChance{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        FGameplayTagContainer MunitionsToAdd{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x68
        TArray<UModFilter_DealDamage_Base*> DamageFilters{}; // 0x70

        // Functions.
    };


}
