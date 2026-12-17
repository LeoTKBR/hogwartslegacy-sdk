#ifndef UE4SS_SDK_BTT_Biped_Reaction_HPP
#define UE4SS_SDK_BTT_Biped_Reaction_HPP

class UBTT_Biped_Reaction_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FName BoneName;                                                                   // 0x0158 (size: 0x8)
    FVector ImpactPoint;                                                              // 0x0160 (size: 0xC)
    bool isAnimComplete;                                                              // 0x016C (size: 0x1)
    FVector TraceDirection;                                                           // 0x0170 (size: 0xC)
    TSubclassOf<class UAblAbility> ReactionAbility;                                   // 0x0180 (size: 0x8)
    class AActor* ImpactInstigator;                                                   // 0x0188 (size: 0x8)
    bool LeftBreakoutEnabled;                                                         // 0x0190 (size: 0x1)
    bool RightBreakoutEnabled;                                                        // 0x0191 (size: 0x1)
    bool TopBreakoutEnabled;                                                          // 0x0192 (size: 0x1)
    bool BottomBreakoutEnabled;                                                       // 0x0193 (size: 0x1)
    float ReactionStartTime;                                                          // 0x0194 (size: 0x4)
    float MaxTimeReactingInWater;                                                     // 0x0198 (size: 0x4)
    FVector World Direction;                                                          // 0x019C (size: 0xC)
    bool StickMoved;                                                                  // 0x01A8 (size: 0x1)
    bool InCCMiniGame;                                                                // 0x01A9 (size: 0x1)
    bool AllowLeftStick;                                                              // 0x01AA (size: 0x1)
    bool BreakoutSet;                                                                 // 0x01AB (size: 0x1)
    float ReactionStartHeight;                                                        // 0x01AC (size: 0x4)
    bool OnButtslideSurface;                                                          // 0x01B0 (size: 0x1)

    void SetAutoTargetDirection(class ABiped_Player* BipedPlayer);
    void SetContexts(bool Flag);
    void RetrieveValuesFromBlackboard(class AActor* Owner);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AllowBreakout_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Bottom_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Left_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Right_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Breakout_Top_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TurnOffBreakout_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_KnockedDown_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_RagdollExit_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Biped_Reaction(int32 EntryPoint);
}; // Size: 0x1B1

#endif
