#ifndef UE4SS_SDK_BTT_Biped_BeastCaptureSuccess_HPP
#define UE4SS_SDK_BTT_Biped_BeastCaptureSuccess_HPP

class UBTT_Biped_BeastCaptureSuccess_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* PotionStation;                                                      // 0x0158 (size: 0x8)
    FVector PlayerToStation;                                                          // 0x0160 (size: 0xC)
    FRotator DesiredRotation;                                                         // 0x016C (size: 0xC)
    FVector Up;                                                                       // 0x0178 (size: 0xC)
    float InterpSpeed;                                                                // 0x0184 (size: 0x4)
    float RotationSpeed;                                                              // 0x0188 (size: 0x4)
    float InterpPosSpeed;                                                             // 0x018C (size: 0x4)
    float DistFromSite;                                                               // 0x0190 (size: 0x4)

    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Success_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_BeastCaptureSuccess(int32 EntryPoint);
}; // Size: 0x194

#endif
