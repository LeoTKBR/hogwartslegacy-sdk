#ifndef UE4SS_SDK_M_ZZO_01_11_HPP
#define UE4SS_SDK_M_ZZO_01_11_HPP

class AM_ZZO_01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class AActor* DUMMY;                                                              // 0x0258 (size: 0x8)
    bool Timeout;                                                                     // 0x0260 (size: 0x1)
    class ADynamicObjectVolume* DOV_ZZO_PracticeObjects_ExecuteUbergraph_M_ZZO_01_RefProperty; // 0x0268 (size: 0x8)
    class ABP_WallaTrigger_C* BP_WallaTrigger_ZZO_ExecuteUbergraph_M_ZZO_01_RefProperty; // 0x0270 (size: 0x8)

    void ReceiveBeginPlay();
    void PlayDialog(FString NPC, FDialogueConversationReference NewParam);
    void BndEvt__M_ZZO_01_TriggerBoxStudentVOTrigger_ZZO_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void OnActorSpawnedEvent_Event_0(class AActor* SpawnedActor, const FName& GroupName);
    void OnCharacterHitBySpell_Event_0(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult Hit, FVector ImpactDirection);
    void DialogueFinished();
    void ZZO_01_Updated(const class UObject* Caller, const FName& String);
    void BndEvt__M_ZZO_01_TriggerWaitTutorial_ZZO_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__M_ZZO_01_TriggerWaitTutorial_ZZO_K2Node_ActorBoundEvent_1_ActorEndOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__M_ZZO_01_TriggerBox_DestroyDummy_K2Node_ActorBoundEvent_3_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ExecuteUbergraph_M_ZZO_01(int32 EntryPoint);
}; // Size: 0x278

#endif
