#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorProvider;
    class UAnimationArchitectTagProvider;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationAsset_TagLookup : public WSDK::UAnimationProvider
    {
    public:
        // Properties.
        UActorProvider* LookupOnActor{}; // 0x28
        FGameplayTagContainer Tags{}; // 0x30
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x50

        // Functions.
    };


}
