#ifndef UE4SS_SDK_BTT_Biped_ShadowBlinkAOE_HPP
#define UE4SS_SDK_BTT_Biped_ShadowBlinkAOE_HPP

class UBTT_Biped_ShadowBlinkAOE_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool IKRestoreState;                                                              // 0x0158 (size: 0x1)
    FVector LastDirection;                                                            // 0x015C (size: 0xC)
    FVector TeleportLocation;                                                         // 0x0168 (size: 0xC)
    FRotator TeleportRotation;                                                        // 0x0174 (size: 0xC)
    bool TeleportTest;                                                                // 0x0180 (size: 0x1)
    class AActor* EnemyActor;                                                         // 0x0188 (size: 0x8)
    UClass* AbilityClass;                                                             // 0x0190 (size: 0x8)

    void FallingTest(bool& Falling);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_ShadowBlinkAOE(int32 EntryPoint);
}; // Size: 0x198

#endif
