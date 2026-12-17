#ifndef UE4SS_SDK_BP_WallaTrigger_HPP
#define UE4SS_SDK_BP_WallaTrigger_HPP

class ABP_WallaTrigger_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak;                                                           // 0x0250 (size: 0x8)
    class UBoxComponent* WallaTrigger;                                                // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    FMissionName MissionName;                                                         // 0x0268 (size: 0x8)
    TArray<FString> MissionSteps;                                                     // 0x0270 (size: 0x10)
    class UAkAudioEvent* WallaLoop;                                                   // 0x0280 (size: 0x8)
    class UAkAudioEvent* WallaLoopStop;                                               // 0x0288 (size: 0x8)
    FString StartTimeString;                                                          // 0x0290 (size: 0x10)
    FString EndTimeString;                                                            // 0x02A0 (size: 0x10)
    bool TimeRegistered;                                                              // 0x02B0 (size: 0x1)
    bool WallaPlaying;                                                                // 0x02B1 (size: 0x1)
    TArray<FName> MissionNames;                                                       // 0x02B8 (size: 0x10)
    FEventDateTime StartTime;                                                         // 0x02C8 (size: 0x40)
    FEventDateTime EndTime;                                                           // 0x0308 (size: 0x40)

    void Player in Trig(bool& IsInside);
    void ReceiveBeginPlay();
    void BndEvt__BP_WallaTrigger_Trigger_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_WallaTrigger_Trigger_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void StartWalla(bool TRUE);
    void RegisterTimeEvents(bool Register);
    void CustomEvent_0(const FTimeEvent& InTimeEvent);
    void CustomEvent_1(const FTimeEvent& InTimeEvent);
    void ExecuteUbergraph_BP_WallaTrigger(int32 EntryPoint);
}; // Size: 0x348

#endif
