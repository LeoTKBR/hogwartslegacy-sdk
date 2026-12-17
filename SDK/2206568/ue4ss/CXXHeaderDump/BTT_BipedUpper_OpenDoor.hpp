#ifndef UE4SS_SDK_BTT_BipedUpper_OpenDoor_HPP
#define UE4SS_SDK_BTT_BipedUpper_OpenDoor_HPP

class UBTT_BipedUpper_OpenDoor_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool LeftHand;                                                                    // 0x0158 (size: 0x1)

    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_OpenDoor(int32 EntryPoint);
}; // Size: 0x159

#endif
