#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationExplicitPoseGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FConversationExplicitPoseGroup& operator=(const FConversationExplicitPoseGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString DisplayName{}; // 0x8
        FString Description{}; // 0x18
        FGameplayTagContainer Tags{}; // 0x28

        // Functions.
    };


}
