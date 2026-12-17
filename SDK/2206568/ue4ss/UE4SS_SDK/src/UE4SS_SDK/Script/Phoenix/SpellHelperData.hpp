#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellHelperData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> GlaciusFX2{}; // 0x30
        FGameplayTagContainer GlaciusMunitionTagContainer{}; // 0x40
        UInteractionArchitectAsset* GlaciusMunitionDataAsset{}; // 0x60
        TArray<UMultiFX2_Base*> DeflectedFX2{}; // 0x68
        float DeflectedMaxCharacterDamage{}; // 0x78
        float DeflectedMaxObjectDamage{}; // 0x7C

        // Functions.
    };


}
