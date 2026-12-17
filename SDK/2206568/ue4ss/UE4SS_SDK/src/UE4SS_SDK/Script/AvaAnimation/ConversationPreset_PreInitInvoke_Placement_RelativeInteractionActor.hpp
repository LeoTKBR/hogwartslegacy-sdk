#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_PreInitInvoke_Placement.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_PreInitInvoke_Placement_RelativeInteractionActor : public WSDK::UConversationPreset_PreInitInvoke_Placement
    {
    public:
        // Properties.
        float IdealDistance{}; // 0x28
        float NearDistance{}; // 0x2C
        float AvatarPositionDirectionFromInteractionActor{}; // 0x30
        float AvatarRotationFromInteractionActor{}; // 0x34

        // Functions.
    };


}
