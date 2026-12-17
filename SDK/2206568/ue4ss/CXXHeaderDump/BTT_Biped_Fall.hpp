#ifndef UE4SS_SDK_BTT_Biped_Fall_HPP
#define UE4SS_SDK_BTT_Biped_Fall_HPP

class UBTT_Biped_Fall_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float HeightAtFallStart;                                                          // 0x0158 (size: 0x4)
    FVector DesiredWorldDirection;                                                    // 0x015C (size: 0xC)

    void ExecuteFall(class AActor* OwnerActor);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void OnCharacterTeleported(class AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_Fall(int32 EntryPoint);
}; // Size: 0x168

#endif
