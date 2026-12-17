#ifndef UE4SS_SDK_BTT_Biped_AncientMagic_HPP
#define UE4SS_SDK_BTT_Biped_AncientMagic_HPP

class UBTT_Biped_AncientMagic_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool RestoreIKState;                                                              // 0x0158 (size: 0x1)
    class AAncientMagicHotSpot* AncientMagicActor;                                    // 0x0160 (size: 0x8)

    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_AncientMagic(int32 EntryPoint);
}; // Size: 0x168

#endif
