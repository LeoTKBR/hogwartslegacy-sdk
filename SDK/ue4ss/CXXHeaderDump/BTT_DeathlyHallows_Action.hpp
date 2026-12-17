#ifndef UE4SS_SDK_BTT_DeathlyHallows_Action_HPP
#define UE4SS_SDK_BTT_DeathlyHallows_Action_HPP

class UBTT_DeathlyHallows_Action_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class UParticleSystemComponent* EmitterComponent;                                 // 0x0158 (size: 0x8)
    FVariantMapHandle VariantMapHandle;                                               // 0x0160 (size: 0x4)
    class ABP_DH_Item_C* InteractActor;                                               // 0x0168 (size: 0x8)
    FName ItemType;                                                                   // 0x0170 (size: 0x8)
    class ABP_Cloak_Prop_C* PropActor;                                                // 0x0178 (size: 0x8)

    void UseCloak();
    void EquipCloak();
    void EquipWand();
    void EquipStone();
    void SetInteractActor();
    void DeathlyHallowsSetup();
    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BeginInteract_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_DeathlyHallows_Action(int32 EntryPoint);
}; // Size: 0x180

#endif
