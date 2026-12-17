#ifndef UE4SS_SDK_M_ZSD_01_9_HPP
#define UE4SS_SDK_M_ZSD_01_9_HPP

class AM_ZSD_01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_Class_SpellMiniGame_C* BP_Class_SpellMiniGame_ZSD_ExecuteUbergraph_M_ZSD_01_RefProperty; // 0x0258 (size: 0x8)
    class ABP_WallaTrigger_C* BP_WallaTrigger_ZSD_ExecuteUbergraph_M_ZSD_01_RefProperty; // 0x0260 (size: 0x8)

    void PlayDialog(FString NPC, FDialogueConversationReference NewParam);
    void BndEvt__M_ZSD_01_TriggerBoxStudentVOTrigger_ZSD_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ReceiveBeginPlay();
    void ZSD_StartSpellMiniGame(const class UObject* Caller, int32 int);
    void ZSD_01_Updated(const class UObject* Caller, const FName& String);
    void BndEvt__M_ZSD_01_TriggerWaitTutorial_ZSD_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__M_ZSD_01_TriggerWaitTutorial_ZSD_K2Node_ActorBoundEvent_1_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ExecuteUbergraph_M_ZSD_01(int32 EntryPoint);
}; // Size: 0x268

#endif
