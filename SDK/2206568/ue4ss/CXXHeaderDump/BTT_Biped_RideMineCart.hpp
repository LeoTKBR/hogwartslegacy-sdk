#ifndef UE4SS_SDK_BTT_Biped_RideMineCart_HPP
#define UE4SS_SDK_BTT_Biped_RideMineCart_HPP

class UBTT_Biped_RideMineCart_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* MineCart;                                                           // 0x0158 (size: 0x8)
    FRotator ChairRotation;                                                           // 0x0160 (size: 0xC)
    FVector ChairLocation;                                                            // 0x016C (size: 0xC)
    FVector VectorToChair;                                                            // 0x0178 (size: 0xC)
    float interpAlpha;                                                                // 0x0184 (size: 0x4)
    float FadeTime;                                                                   // 0x0188 (size: 0x4)
    float HoldTime;                                                                   // 0x018C (size: 0x4)
    FTransform ChairTransform;                                                        // 0x0190 (size: 0x30)
    class ABiped_Player* Player;                                                      // 0x01C0 (size: 0x8)

    void CustActionEvt_DismountMineCart_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_RideMineCart(int32 EntryPoint);
}; // Size: 0x1C8

#endif
