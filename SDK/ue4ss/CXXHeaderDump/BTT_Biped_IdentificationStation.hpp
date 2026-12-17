#ifndef UE4SS_SDK_BTT_Biped_IdentificationStation_HPP
#define UE4SS_SDK_BTT_Biped_IdentificationStation_HPP

class UBTT_Biped_IdentificationStation_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FBlackboardKeySelector IDStationKey;                                              // 0x0158 (size: 0x28)

    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_IdentificationStation(int32 EntryPoint);
}; // Size: 0x180

#endif
