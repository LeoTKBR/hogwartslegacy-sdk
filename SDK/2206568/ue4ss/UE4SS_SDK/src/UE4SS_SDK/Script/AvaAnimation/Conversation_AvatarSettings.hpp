#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_FinalTransformSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_InitialTransformSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConversationPreset_AvatarPlacement;
    class UConversationPreset_PreInitInvoke_Placement;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversation_AvatarSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FConversation_AvatarSettings& operator=(const FConversation_AvatarSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConversation_InitialTransformSettings InitialTransformSettings{}; // 0x0
        TArray<UConversationPreset_AvatarPlacement*> Placements{}; // 0x10
        bool EnableFinalPositionOverride{}; // 0x20
        bool FinalPositionOverrideCheckGroundCollision{}; // 0x21
        bool FinalPositionOverrideCheckNavMesh{}; // 0x22
        uint8 padding_1[0x5]{}; // 0x23
        FConversation_FinalTransformSettings FinalTransformSettings{}; // 0x28
        UConversationPreset_PreInitInvoke_Placement* PreInitInvokePlacement{}; // 0x38

        // Functions.
    };


}
