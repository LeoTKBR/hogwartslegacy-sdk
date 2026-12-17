#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNameProvider;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationCameraRegistration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FConversationCameraRegistration& operator=(const FConversationCameraRegistration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString DisplayName{}; // 0x8
        FString Description{}; // 0x18
        FGameplayTagContainer CameraTags{}; // 0x28
        TArray<UNameProvider*> AvoidTransitionCameraNames{}; // 0x48

        // Functions.
    };


}
