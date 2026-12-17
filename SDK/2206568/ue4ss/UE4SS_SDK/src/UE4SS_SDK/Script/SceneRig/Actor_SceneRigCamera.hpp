#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UNameProvider;

    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SceneRigCamera : public WSDK::UActorProvider
    {
    public:
        // Properties.
        FGameplayTagContainer Tags{}; // 0x38
        TArray<FGameplayTagContainer> FallbackTags{}; // 0x58
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x68
        TArray<UNameProvider*> EnabledRegisteredCameraNames{}; // 0x78
        TArray<UNameProvider*> DisabledRegisteredCameraNames{}; // 0x88

        // Functions.
    };


}
