#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationPreset_RelativeInteractionActorTest.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UConversationPreset_RelativeInteractionActorTest_RotateAboutInteractionActor : public WSDK::UConversationPreset_RelativeInteractionActorTest
    {
    public:
        // Properties.
        float CheckAngleStep{}; // 0x30
        bool StartRotationToAvatar{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
