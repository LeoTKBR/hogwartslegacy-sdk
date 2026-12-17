#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_PreInitInvoke_Placement.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_PreInitInvoke_Placement_Preexisting : public WSDK::UConversationPreset_PreInitInvoke_Placement
    {
    public:
        // Properties.
        bool RotateInteractionActorToAvatar{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float InteractionActorRotationOffset{}; // 0x2C
        bool RotateActorToInteractionActor{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        float AvatarRotationOffset{}; // 0x34

        // Functions.
    };


}
