#ifndef UE4SS_SDK_M_ZSW_01_10_HPP
#define UE4SS_SDK_M_ZSW_01_10_HPP

class AM_ZSW_01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_WallaTrigger_C* BP_WallaTrigger_ZSW_ExecuteUbergraph_M_ZSW_01_RefProperty; // 0x0258 (size: 0x8)

    void PlayDialog(FString NPC, FDialogueConversationReference NewParam);
    void BndEvt__M_ZSW_01_TriggerBoxStudentVOTrigger_ZSW_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ReceiveBeginPlay();
    void ZSW_01_Updated(const class UObject* Caller, const FName& String);
    void BndEvt__M_ZSW_01_TriggerWaitTutorial_ZSW_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__M_ZSW_01_TriggerWaitTutorial_ZSW_K2Node_ActorBoundEvent_2_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ExecuteUbergraph_M_ZSW_01(int32 EntryPoint);
}; // Size: 0x260

#endif
