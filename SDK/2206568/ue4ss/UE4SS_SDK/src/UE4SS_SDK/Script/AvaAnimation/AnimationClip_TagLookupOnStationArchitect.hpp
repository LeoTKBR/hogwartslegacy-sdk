#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorProvider;
    class UAnimationArchitectTagProvider;
    class UBaseArchitectFilter;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_TagLookupOnStationArchitect : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UActorProvider* LookupOnActor{}; // 0x30
        FGameplayTagContainer Tags{}; // 0x38
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x58
        UBaseArchitectFilter* Filter{}; // 0x68

        // Functions.
    };


}
