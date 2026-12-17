#ifndef UE4SS_SDK_BTT_InteractWithStation_JoinStation_HPP
#define UE4SS_SDK_BTT_InteractWithStation_JoinStation_HPP

class UBTT_InteractWithStation_JoinStation_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    TEnumAsByte<EMobilityActionState::Type> StartingMobilityActionState;              // 0x0158 (size: 0x1)
    class UObject* StationActor;                                                      // 0x0160 (size: 0x8)
    class UStationComponent* StationComponent;                                        // 0x0168 (size: 0x8)
    class UUIManager* UIManager;                                                      // 0x0170 (size: 0x8)
    class UUI_BP_Station_Social_Interaction_C* Station_UI;                            // 0x0178 (size: 0x8)
    bool StickPressed;                                                                // 0x0180 (size: 0x1)
    float DesiredWorldSpeed;                                                          // 0x0184 (size: 0x4)
    FVector DesiredWorldDirection;                                                    // 0x0188 (size: 0xC)
    float StickReleasedTime;                                                          // 0x0194 (size: 0x4)
    float StickMinTime;                                                               // 0x0198 (size: 0x4)

    void LeaveStation();
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ResetGate();
    void ExitComplete(const class UObject* Caller);
    void ExecuteUbergraph_BTT_InteractWithStation_JoinStation(int32 EntryPoint);
}; // Size: 0x19C

#endif
