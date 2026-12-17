#ifndef UE4SS_SDK_BTT_Biped_Idle_HPP
#define UE4SS_SDK_BTT_Biped_Idle_HPP

class UBTT_Biped_Idle_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool StickPressed;                                                                // 0x0158 (size: 0x1)
    float DesiredWorldSpeed;                                                          // 0x015C (size: 0x4)
    FVector DesiredWorldDirection;                                                    // 0x0160 (size: 0xC)
    float StickPressMinTime;                                                          // 0x016C (size: 0x4)
    float StickReleaseMinTime;                                                        // 0x0170 (size: 0x4)
    float StickReleasedTime;                                                          // 0x0174 (size: 0x4)
    bool StickPressedLoop;                                                            // 0x0178 (size: 0x1)
    bool StickReleasedLoop;                                                           // 0x0179 (size: 0x1)

    void Stop(class AAmbulatory_Character* AmbulatoryCharacter);
    void ExecuteWorldStartAbility();
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void LeafNodeSwitchRequested();
    void ExecuteUbergraph_BTT_Biped_Idle(int32 EntryPoint);
}; // Size: 0x17A

#endif
