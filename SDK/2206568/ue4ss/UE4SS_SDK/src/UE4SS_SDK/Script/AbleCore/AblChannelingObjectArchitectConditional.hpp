#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblChannelingBase.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UObjectArchitectAsset;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblChannelingObjectArchitectConditional : public WSDK::UAblChannelingBase
    {
    public:
        // Properties.
        FGameplayTagContainer BranchTags{}; // 0x30
        TSubclassOf<UAblAbility> BranchAbility{}; // 0x50
        UObjectArchitectAsset* ObjectArchitectAsset{}; // 0x58

        // Functions.
    };


}
