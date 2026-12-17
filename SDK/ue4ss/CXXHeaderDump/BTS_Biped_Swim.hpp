#ifndef UE4SS_SDK_BTS_Biped_Swim_HPP
#define UE4SS_SDK_BTS_Biped_Swim_HPP

class UBTS_Biped_Swim_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    FTransform TargetTransform;                                                       // 0x0100 (size: 0x30)
    float RiseDelay;                                                                  // 0x0130 (size: 0x4)
    FHermesBPDelegateHandle MovementModeChangedHandle;                                // 0x0138 (size: 0x10)

    void PlaySwimAbility();
    void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SwimDive_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Teleport_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Protego_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void MovementModeChanged(const class UObject* Caller);
    void ServiceEnd(const class AActor* OwnerActor);
    void LeafNodeSwitched();
    void ServiceBegin(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTS_Biped_Swim(int32 EntryPoint);
}; // Size: 0x148

#endif
