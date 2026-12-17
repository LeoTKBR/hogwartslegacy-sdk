#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_AvatarPlacement.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EConversationPreset_ProximityType.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_AvatarPlacement_Preexisting : public WSDK::UConversationPreset_AvatarPlacement
    {
    public:
        // Properties.
        EConversationPreset_ProximityType Proximity{}; // 0x28
        bool RotateInteractionActorToAvatar{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        float InteractionActorRotationOffset{}; // 0x2C
        bool RotateActorToInteractionActor{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        float AvatarRotationOffset{}; // 0x34

        // Functions.
    };


}
