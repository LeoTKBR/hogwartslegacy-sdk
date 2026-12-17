#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomRiderSubActionBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomRiderAction_PlayDialogue : public WSDK::UBroomRiderSubActionBase
    {
    public:
        // Properties.
        FDialogueConversationReference DialogueEvent{}; // 0x38
        bool bWaitForDialogueToComplete{}; // 0x48
        uint8 padding_1[0x17]{}; // 0x49

        // Functions.
        void OnDialogueComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BroomRiderAction_PlayDialogue:OnDialogueComplete", 0)
            UE_CALL_FUNCTION()
        }
    };


}
