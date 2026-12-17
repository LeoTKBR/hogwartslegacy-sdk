#ifndef UE4SS_SDK_BTT_BipedUpper_RideCreature_HPP
#define UE4SS_SDK_BTT_BipedUpper_RideCreature_HPP

class UBTT_BipedUpper_RideCreature_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void SetContexts(bool Flag);
    void CustActionEvt_DismountCreatureUpper_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_RideCreature(int32 EntryPoint);
}; // Size: 0x158

#endif
