#ifndef UE4SS_SDK_BTT_Rail_HPP
#define UE4SS_SDK_BTT_Rail_HPP

class UBTT_Rail_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* RailActor;                                                          // 0x0158 (size: 0x8)
    class UParticleSystemComponent* EmitterComponent;                                 // 0x0160 (size: 0x8)
    bool ExitingRail;                                                                 // 0x0168 (size: 0x1)
    class ARailTravelStatue* RailTravelObject;                                        // 0x0170 (size: 0x8)
    class USplineComponent* RailSplineComponent;                                      // 0x0178 (size: 0x8)
    float TravelDirection;                                                            // 0x0180 (size: 0x4)
    float AddToYaw;                                                                   // 0x0184 (size: 0x4)
    float FadeOutTime;                                                                // 0x0188 (size: 0x4)
    float WaitTime;                                                                   // 0x018C (size: 0x4)
    float FadeInTime;                                                                 // 0x0190 (size: 0x4)
    bool StickPressed;                                                                // 0x0194 (size: 0x1)
    float StickX;                                                                     // 0x0198 (size: 0x4)
    float StickY;                                                                     // 0x019C (size: 0x4)

    void TeleportToSplineEnd();
    void GetSplineTransformAtEnd(FVector& SplineLocation, FRotator& SplineRotation);
    void GetInteractActor();
    void SpawnStatue(class AActor* ParentActor);
    void ExitRail();
    void SetContexts(bool Flag);
    void ComputeTravelDirection(class USplineComponent* SplineComponent, float& TravelDirection);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void FadeOutComplete();
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Rail(int32 EntryPoint);
}; // Size: 0x1A0

#endif
