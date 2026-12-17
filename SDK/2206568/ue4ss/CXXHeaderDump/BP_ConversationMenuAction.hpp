#ifndef UE4SS_SDK_BP_ConversationMenuAction_HPP
#define UE4SS_SDK_BP_ConversationMenuAction_HPP

class UBP_ConversationMenuAction_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UUI_BP_OptionPanel_C* OptionPanel;                                          // 0x00B0 (size: 0x8)
    class AActor* OwningActor;                                                        // 0x00B8 (size: 0x8)
    FDialogueSequenceReference DialogueSequence;                                      // 0x00C0 (size: 0x20)
    TArray<FName> BranchIDs;                                                          // 0x00E0 (size: 0x10)
    bool IsCancellable;                                                               // 0x00F0 (size: 0x1)
    class UTimeRigPlayer* OwningSRPlayer;                                             // 0x00F8 (size: 0x8)
    FString TranslatedLastLine;                                                       // 0x0100 (size: 0x10)
    int32 OptionCount;                                                                // 0x0110 (size: 0x4)

    void RemoveAllSubtitles();
    void GetDialogueSequenceReference(class UObject* Caller, FDialogueSequenceReference& OutReference);
    void CreateConversationOptions(class UObject* Caller, TArray<FConversationOption>& outConversationOptions, TArray<FName>& OutBranchIDs, FName& LastLineID);
    void GetActionColor();
    void IsProxyRequiredBP();
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void OnCreate(class UObject* ActionState);
    void OnOptionSelected(int32 OptionIndex);
    void OnMenuCancelled();
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnEnterInterval(float Time, bool IsScrubbing);
    void ExecuteUbergraph_BP_ConversationMenuAction(int32 EntryPoint);
}; // Size: 0x114

#endif
