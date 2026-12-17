#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Interact/UI_BP_InteractTypeEnum/UI_BP_InteractTypeEnum.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueMenuItemType.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConversationOption.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UBlackboardComponent;
    class UObject;
    class USceneRigPlayer;
    class USocialReactor;
    class UUIManager;
    class UUI_BP_InteractButton_C;
    class UUI_BP_OptionPanel_C;
    class UUI_BP_Vendor_C;
    class UUserWidget;

    // Super Size: 0x150
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_Talk_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        FMulticastScriptDelegate StartConversation{}; // 0x158
        AActor* InteractionTarget{}; // 0x168
        UUI_BP_OptionPanel_C* PanelReference{}; // 0x170
        FMulticastScriptDelegate ButtonClicked{}; // 0x178
        TArray<UUI_BP_InteractButton_C*> Button_Array{}; // 0x188
        AActor* Player_ActorReference{}; // 0x198
        FMulticastScriptDelegate Interaction_Event{}; // 0x1A0
        bool Continue{}; // 0x1B0
        uint8 padding_1[0x7]{}; // 0x1B1
        FMulticastScriptDelegate Start_Mission_Conversation{}; // 0x1B8
        FString Mission_ConversationID{}; // 0x1C8
        int32 MissionMenuNodeID{}; // 0x1D8
        uint8 padding_2[0x4]{}; // 0x1DC
        UUIManager* UI_Manager{}; // 0x1E0
        FName TargetActorDBId{}; // 0x1E8
        int32 MissionTextCount{}; // 0x1F0
        uint8 Conversation_Flags{}; // 0x1F4
        uint8 padding_3[0x3]{}; // 0x1F5
        UBlackboardComponent* Blackboard{}; // 0x1F8
        FHermesBPDelegateHandle RadiantHandle{}; // 0x200
        bool RadiantMission{}; // 0x210
        uint8 padding_4[0x7]{}; // 0x211
        UUI_BP_Vendor_C* VendorWidget{}; // 0x218
        bool PassiveSceneRig{}; // 0x220
        uint8 padding_5[0x7]{}; // 0x221
        USceneRigPlayer* Conversation_SceneRig{}; // 0x228
        UUserWidget* OnScreenWidget{}; // 0x230
        bool Conversation_Started{}; // 0x238
        uint8 padding_6[0x7]{}; // 0x239
        TArray<FConversationOption> ConversationOptions{}; // 0x240
        FHermesBPDelegateHandle SceneRigUpdateMsgHandle{}; // 0x250
        TArray<FString> AudioConversationNames{}; // 0x260
        bool CurrentlyExtorting{}; // 0x270
        uint8 padding_7[0x7]{}; // 0x271
        FString TopItemForSpeakingIntroLine{}; // 0x278
        bool Missions{}; // 0x288
        uint8 padding_8[0x7]{}; // 0x289
        USceneRigPlayer* PreviousConvSceneRig{}; // 0x290
        TArray<AActor*> AdditionalSpecifiedActors{}; // 0x298
        USocialReactor* SocialReactor{}; // 0x2A8
        AActor* PlayerProxy{}; // 0x2B0
        bool AudioConversations{}; // 0x2B8
        bool AutomatedMode{}; // 0x2B9
        bool SkipLineSocial{}; // 0x2BA
        uint8 padding_9[0x5]{}; // 0x2BB
        TArray<FString> SkipConversationOptionsArray{}; // 0x2C0

        // Functions.
        void AreConversationOptionsNeeded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:AreConversationOptionsNeeded", 0)
            UE_CALL_FUNCTION()
        }
        FString PlayerGenderFixup(FString& OptionText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Player Gender Fixup", 32)
            UE_COPY_PROPERTY_CUSTOM(OptionText, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        void TurnOnAbilities()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:TurnOnAbilities", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOffAbilties()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:TurnOffAbilties", 0)
            UE_CALL_FUNCTION()
        }
        void ShowWand(UObject* Player, bool ShowWand)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ShowWand", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowWand, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleSceneRigStart(UObject* SRPlayerObjectRef)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:HandleSceneRigStart", 8)
            UE_COPY_PROPERTY_CUSTOM(SRPlayerObjectRef, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivatePlayerPerception(bool PlayerPerception)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ActivatePlayerPerception", 1)
            UE_COPY_PROPERTY_CUSTOM(PlayerPerception, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopSceneRigIfPlaying(USceneRigPlayer* SceneRigPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:StopSceneRigIfPlaying", 8)
            UE_COPY_PROPERTY_CUSTOM(SceneRigPlayer, USceneRigPlayer*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetAudioConversationOptions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:GetAudioConversationOptions", 0)
            UE_CALL_FUNCTION()
        }
        void CleanupBlackboard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:CleanupBlackboard", 0)
            UE_CALL_FUNCTION()
        }
        void PrepareandStartConversation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:PrepareandStartConversation", 0)
            UE_CALL_FUNCTION()
        }
        void AddWidgetToScreen(UUserWidget* ScreenToAdd)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:AddWidgetToScreen", 8)
            UE_COPY_PROPERTY_CUSTOM(ScreenToAdd, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconLookup(EAvaAudioDialogueMenuItemType ConversationIcon, TEnumAsByte<UI_BP_InteractTypeEnum::Type> ChatPanelIcon, bool ChatIcon, FString& Icon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:IconLookup", 24)
            UE_COPY_PROPERTY_CUSTOM(ConversationIcon, EAvaAudioDialogueMenuItemType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChatPanelIcon, TEnumAsByte<UI_BP_InteractTypeEnum::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ChatIcon, bool, 0x2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Icon, FString, 0x8)
        }
        void Y_CancelConversation_Setup(UObject* Conversation_SceneRig)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Y_CancelConversation_Setup", 8)
            UE_COPY_PROPERTY_CUSTOM(Conversation_SceneRig, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleRadiantMissionInfo(UObject* Caller, FString& Message, FString& CurrentMission)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:HandleRadiantMissionInfo", 40)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Message, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentMission, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void HasMission()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:HasMission", 0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1", 4)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0", 4)
            UE_CALL_FUNCTION()
        }
        void CleanupUIState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:CleanupUIState", 0)
            UE_CALL_FUNCTION()
        }
        void CompanionSelection(UUI_BP_InteractButton_C* Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:CompanionSelection", 8)
            UE_COPY_PROPERTY_CUSTOM(Selection, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowVendorUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ShowVendorUI", 0)
            UE_CALL_FUNCTION()
        }
        void StartGearPreview(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:StartGearPreview", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndGearPreview(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:EndGearPreview", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void VendorUIClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:VendorUIClosed", 0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConversationDialogueLineComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Conversation Dialogue Line Complete", 0)
            UE_CALL_FUNCTION()
        }
        void SelectionMade(int32 SelectionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:SelectionMade", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Conversation_Node_Property:MSG_UI(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Conversation_Node_Property:MSG_UI", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void AbortTask()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:AbortTask", 0)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:AbortInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Interaction_ChoiceMade_Event(int32 SelectedIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Interaction_ChoiceMade_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectedIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartInteraction_Event(AActor* ActorReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:StartInteraction_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorReference, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DeferStoppingPreviousSceneRig(bool IsCritical)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:DeferStoppingPreviousSceneRig", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCritical, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FreePlayerFromSceneRig(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:FreePlayerFromSceneRig", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStationInteractionExitComplete_Event_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:OnStationInteractionExitComplete_Event_0", 0)
            UE_CALL_FUNCTION()
        }
        void CONV_UpdateActiveSceneRig(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:CONV_UpdateActiveSceneRig", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_Talk(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ExecuteUbergraph_BTT_Biped_Talk", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Start_Mission_Conversation__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Start_Mission_Conversation__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Interaction_Event__DelegateSignature(UUI_BP_InteractButton_C* ClickedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:Interaction_Event__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ClickedButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:ButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void StartConversation__DelegateSignature(AActor* ActorReference)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_Talk.BTT_Biped_Talk_C:StartConversation__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorReference, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
