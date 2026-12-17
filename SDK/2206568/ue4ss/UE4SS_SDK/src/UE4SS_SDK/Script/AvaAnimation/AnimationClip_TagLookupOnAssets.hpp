#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBaseArchitectFilter;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_TagLookupOnAssets : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FGameplayTagContainer Tags{}; // 0x30
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x50
        UBaseArchitectFilter* Filter{}; // 0x60

        // Functions.
    };


}
