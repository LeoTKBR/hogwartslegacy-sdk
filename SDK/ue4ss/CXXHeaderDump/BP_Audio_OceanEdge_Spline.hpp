#ifndef UE4SS_SDK_BP_Audio_OceanEdge_Spline_HPP
#define UE4SS_SDK_BP_Audio_OceanEdge_Spline_HPP

class ABP_Audio_OceanEdge_Spline_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0250 (size: 0x8)
    class UBoxComponent* ActivateAudioBox;                                            // 0x0258 (size: 0x8)
    class UAkComponent* AkCom_OceanEdge_Spline;                                       // 0x0260 (size: 0x8)
    float YDiff;                                                                      // 0x0268 (size: 0x4)
    FVector AudioLoc;                                                                 // 0x026C (size: 0xC)
    FVector PlayerLoc;                                                                // 0x0278 (size: 0xC)
    class UAkAudioEvent* LoopAudioEvent;                                              // 0x0288 (size: 0x8)
    class ABiped_Player* Player;                                                      // 0x0290 (size: 0x8)
    FTimerHandle TickTimerHandle;                                                     // 0x0298 (size: 0x8)
    float TickTimerTime;                                                              // 0x02A0 (size: 0x4)

    void TickThrottler_WakeUp(float DistanceSquaredToCamera);
    void ReceiveBeginPlay();
    void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera);
    void BndEvt__ActivateBox_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void TickThrottler_GoToSleep(float DistanceSquaredToCamera);
    void BndEvt__ActivateBox_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void TickTimerEvent();
    void ExecuteUbergraph_BP_Audio_OceanEdge_Spline(int32 EntryPoint);
}; // Size: 0x2A4

#endif
