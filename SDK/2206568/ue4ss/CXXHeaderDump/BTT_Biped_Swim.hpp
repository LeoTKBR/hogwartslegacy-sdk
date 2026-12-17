#ifndef UE4SS_SDK_BTT_Biped_Swim_HPP
#define UE4SS_SDK_BTT_Biped_Swim_HPP

class UBTT_Biped_Swim_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool StickPressed;                                                                // 0x0158 (size: 0x1)
    float StickReleasedTime;                                                          // 0x015C (size: 0x4)
    FVector DesiredWorldDirection;                                                    // 0x0160 (size: 0xC)
    float DesiredWorldSpeed;                                                          // 0x016C (size: 0x4)
    float StickMinTime;                                                               // 0x0170 (size: 0x4)
    bool Moving;                                                                      // 0x0174 (size: 0x1)
    bool StickNudgeLoop;                                                              // 0x0175 (size: 0x1)
    FTimerHandle TutorialTimerHandle;                                                 // 0x0178 (size: 0x8)

    void Stop();
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BlockedByWall_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void TutorialTimerExpired();
    void ExecuteUbergraph_BTT_Biped_Swim(int32 EntryPoint);
}; // Size: 0x180

#endif
