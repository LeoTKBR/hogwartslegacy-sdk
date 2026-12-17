#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConversationOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueSequenceReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UTimeRigPlayer;
    class UUI_BP_OptionPanel_C;

    // Super Size: 0xA8
    // Size: 0x118 (unaligned: 0x114, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ConversationMenuAction_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        UUI_BP_OptionPanel_C* OptionPanel{}; // 0xB0
        AActor* OwningActor{}; // 0xB8
        FDialogueSequenceReference DialogueSequence{}; // 0xC0
        TArray<FName> BranchIDs{}; // 0xE0
        bool IsCancellable{}; // 0xF0
        uint8 padding_1[0x7]{}; // 0xF1
        UTimeRigPlayer* OwningSRPlayer{}; // 0xF8
        FString TranslatedLastLine{}; // 0x100
        int32 OptionCount{}; // 0x110

        // Functions.
        void RemoveAllSubtitles()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:RemoveAllSubtitles", 0)
            UE_CALL_FUNCTION()
        }
        void GetDialogueSequenceReference(UObject* Caller, FDialogueSequenceReference& OutReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:GetDialogueSequenceReference", 40)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutReference, FDialogueSequenceReference, 0x8)
        }
        void CreateConversationOptions(UObject* Caller, TArray<FConversationOption>& outConversationOptions, TArray<FName>& OutBranchIDs, FName& LastLineID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:CreateConversationOptions", 48)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outConversationOptions, TArray<FConversationOption>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBranchIDs, TArray<FName>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(LastLineID, FName, 0x28)
        }
        FLinearColor GetActionColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:GetActionColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        bool IsProxyRequiredBP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:IsProxyRequiredBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void OnCreate(UObject* ActionState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:OnCreate", 8)
            UE_COPY_PROPERTY_CUSTOM(ActionState, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOptionSelected(int32 OptionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:OnOptionSelected", 4)
            UE_COPY_PROPERTY_CUSTOM(OptionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:OnMenuCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ConversationMenuAction(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_ConversationMenuAction.BP_ConversationMenuAction_C:ExecuteUbergraph_BP_ConversationMenuAction", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
