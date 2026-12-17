#ifndef UE4SS_SDK_BTS_BipedUpper_TopLevel_HPP
#define UE4SS_SDK_BTS_BipedUpper_TopLevel_HPP

class UBTS_BipedUpper_TopLevel_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    class ALumosSpellTool* CurrentFiringSpell;                                        // 0x0100 (size: 0x8)
    FTimerHandle LumosTimerHandle;                                                    // 0x0108 (size: 0x8)

    void Flush Queued Actions();
    void CustActionEvt_EquipBucket_K2Node_BTCustomActionEvent_12(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButtonPartial_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerWaving_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItemUpper_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PerformCallOut_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Lumos_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_OpenDoorLeftUpper_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_OpenDoorRightUpper_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Looting_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ServiceBegin(const class AActor* OwnerActor);
    void ServiceEnd(const class AActor* OwnerActor);
    void InTwoHandCarry(const class UObject* Caller);
    void DoneWaving(const class UObject* Caller);
    void FireLumos();
    void ExecuteUbergraph_BTS_BipedUpper_TopLevel(int32 EntryPoint);
}; // Size: 0x110

#endif
