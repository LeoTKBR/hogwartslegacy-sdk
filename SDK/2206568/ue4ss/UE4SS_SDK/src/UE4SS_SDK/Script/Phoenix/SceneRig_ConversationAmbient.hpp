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

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_ConversationAmbient : public WSDK::USceneRigProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FGameplayTagContainer Tags{}; // 0x40
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x60

        // Functions.
    };


}
