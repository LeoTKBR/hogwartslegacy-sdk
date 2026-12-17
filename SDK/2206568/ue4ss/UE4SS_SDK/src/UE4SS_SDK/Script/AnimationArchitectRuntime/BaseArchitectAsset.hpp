#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset_SoftDependencyContainer.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;

    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseArchitectAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UBaseArchitectAsset*> HardDependencies{}; // 0x30
        TArray<FBaseArchitectAsset_SoftDependencyContainer> SoftDependencies{}; // 0x40
        TArray<FGameplayTag> DefaultKeyOrder{}; // 0x50
        uint8 padding_1[0x70]{}; // 0x60

        // Functions.
    };


}
