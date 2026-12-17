#ifndef UE4SS_SDK_BTT_PortToPort_HPP
#define UE4SS_SDK_BTT_PortToPort_HPP

class UBTT_PortToPort_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AFastTravelPort* StartPortal;                                               // 0x0158 (size: 0x8)
    class AFastTravelPort* EndPortal;                                                 // 0x0160 (size: 0x8)
    FTimerHandle TeleportTimerHandle;                                                 // 0x0168 (size: 0x8)
    class USceneComponent* TravelerTransformComponent;                                // 0x0170 (size: 0x8)
    bool Landed;                                                                      // 0x0178 (size: 0x1)

    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FastTravelTeleport_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AllowJumpLand_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void DelayBeforeTeleportExpired();
    void ReceiveExecute(class AActor* OwnerActor);
    void MovementModeChanged(const class UObject* Caller);
    void ExecuteUbergraph_BTT_PortToPort(int32 EntryPoint);
}; // Size: 0x179

#endif
