#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProvider.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBaseArchitectAsset;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_TagLookupWithAssets : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UBaseArchitectAsset* LookupAsset{}; // 0x30
        FGameplayTagContainer Tags{}; // 0x38
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x58

        // Functions.
    };


}
