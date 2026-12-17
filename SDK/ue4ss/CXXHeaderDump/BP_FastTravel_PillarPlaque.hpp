#ifndef UE4SS_SDK_BP_FastTravel_PillarPlaque_HPP
#define UE4SS_SDK_BP_FastTravel_PillarPlaque_HPP

class ABP_FastTravel_PillarPlaque_C : public APillarPlaque_Character
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x1770 (size: 0x8)
    class UAkComponent* AkIgnatiaVoice;                                               // 0x1778 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x1780 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x1788 (size: 0x8)
    bool bSuppressDialogue;                                                           // 0x1790 (size: 0x1)

    void TickThrottler_GoToSleep(float DistanceSquaredToCamera);
    void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera);
    void TickThrottler_WakeUp(float DistanceSquaredToCamera);
    void BndEvt__BP_FastTravel_PillarPlaque_Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_FastTravel_PillarPlaque_Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FastTravel_PillarPlaque(int32 EntryPoint);
}; // Size: 0x1791

#endif
