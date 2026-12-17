#ifndef UE4SS_SDK_BTT_Biped_Listen_HPP
#define UE4SS_SDK_BTT_Biped_Listen_HPP

class UBTT_Biped_Listen_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool abortAnimUponExit;                                                           // 0x0158 (size: 0x1)

    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_Listen(int32 EntryPoint);
}; // Size: 0x159

#endif
