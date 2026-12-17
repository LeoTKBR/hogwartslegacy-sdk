#ifndef UE4SS_SDK_BTT_Biped_SimpleInteraction_HPP
#define UE4SS_SDK_BTT_Biped_SimpleInteraction_HPP

class UBTT_Biped_SimpleInteraction_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float StickMag;                                                                   // 0x0158 (size: 0x4)
    bool OnButtslideSurface;                                                          // 0x015C (size: 0x1)
    FVector2D CurrentStickDirection;                                                  // 0x0160 (size: 0x8)
    bool RestoreIKState;                                                              // 0x0168 (size: 0x1)
    UClass* InteractionAbilityClass;                                                  // 0x0170 (size: 0x8)
    class AActor* InteractActor;                                                      // 0x0178 (size: 0x8)

    void GetBlackboardVariables();
    void EnableHUD(bool Flag);
    void SetContexts(bool Flag);
    void ToggleLockOnCamera(class UObject* Object, bool Allowed);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_SimpleInteraction(int32 EntryPoint);
}; // Size: 0x180

#endif
