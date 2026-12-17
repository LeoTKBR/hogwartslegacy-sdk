#ifndef UE4SS_SDK_BTT_Biped_UseInventoryItem_HPP
#define UE4SS_SDK_BTT_Biped_UseInventoryItem_HPP

class UBTT_Biped_UseInventoryItem_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FString PotionName;                                                               // 0x0158 (size: 0x10)
    bool StickPressed;                                                                // 0x0168 (size: 0x1)
    class AInventoryItemTool* InventoryItemTool;                                      // 0x0170 (size: 0x8)
    FTimerHandle MinUsageTimerHandle;                                                 // 0x0178 (size: 0x8)
    bool AllowUsageEnd;                                                               // 0x0180 (size: 0x1)
    bool UsageEndDesired;                                                             // 0x0181 (size: 0x1)
    FTimerHandle MaxUsageTimerHandle;                                                 // 0x0188 (size: 0x8)
    bool Completed;                                                                   // 0x0190 (size: 0x1)

    void EndUsage();
    void SetContexts(bool Flag);
    void CustActionEvt_ConsumeInventoryItem_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_InventoryItemEvent_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_InventoryItemCharged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void MinTimerExpired();
    void MaxTimerExpired();
    void ExecuteUbergraph_BTT_Biped_UseInventoryItem(int32 EntryPoint);
}; // Size: 0x191

#endif
