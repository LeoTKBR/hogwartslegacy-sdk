#ifndef UE4SS_SDK_BTT_Biped_Transition_HPP
#define UE4SS_SDK_BTT_Biped_Transition_HPP

class UBTT_Biped_Transition_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    UClass* TransitionAbilityClass;                                                   // 0x0158 (size: 0x8)
    bool IKRestoreState;                                                              // 0x0160 (size: 0x1)

    void MakeSurePlayerIsOnGround();
    void IgnoreInteractActor(bool Flag);
    void EnableHUD(bool Flag);
    void SetContexts(bool Flag);
    void ToggleLockOnCamera(class UObject* Object, bool Allowed);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_DisableIK_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_LandFromFalling_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_Transition(int32 EntryPoint);
}; // Size: 0x161

#endif
