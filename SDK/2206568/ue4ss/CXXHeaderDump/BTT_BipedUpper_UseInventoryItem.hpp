#ifndef UE4SS_SDK_BTT_BipedUpper_UseInventoryItem_HPP
#define UE4SS_SDK_BTT_BipedUpper_UseInventoryItem_HPP

class UBTT_BipedUpper_UseInventoryItem_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FString PotionName;                                                               // 0x0158 (size: 0x10)
    TEnumAsByte<EBTCustomActionType::Type> SpawnInvItemState;                         // 0x0168 (size: 0x1)
    FHermesBPDelegateHandle ItemUsageEndedHandle;                                     // 0x0170 (size: 0x10)
    class AInventoryItemTool* InventoryItemTool;                                      // 0x0180 (size: 0x8)
    bool ContextsSet;                                                                 // 0x0188 (size: 0x1)
    bool RiderHandIKDisabled;                                                         // 0x0189 (size: 0x1)

    void RestoreMountRiderHandIK(class AActor* InActor);
    void OptionalDisableMountRiderHandIK(class AActor* InActor);
    void SetContexts(bool Flag);
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpawnInventoryItem_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_CaptureDevice_ConfirmCapture_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_CaptureDevice_CancelCapture_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_DrinkPotion_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ItemUsageEnded(const class UObject* Caller);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_UseInventoryItem(int32 EntryPoint);
}; // Size: 0x18A

#endif
