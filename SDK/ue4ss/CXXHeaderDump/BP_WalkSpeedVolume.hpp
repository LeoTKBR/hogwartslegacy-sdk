#ifndef UE4SS_SDK_BP_WalkSpeedVolume_HPP
#define UE4SS_SDK_BP_WalkSpeedVolume_HPP

class ABP_WalkSpeedVolume_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0250 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0258 (size: 0x8)
    TEnumAsByte<E_Hog_CamTriggerShape::Type> TrigShape;                               // 0x0260 (size: 0x1)
    class ABiped_Player* Player;                                                      // 0x0268 (size: 0x8)
    class ABP_XS_Rock_C* ToDestroy;                                                   // 0x0270 (size: 0x8)
    TEnumAsByte<ETargetSpeedMode::Type> Speed;                                        // 0x0278 (size: 0x1)
    TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier;                                // 0x0279 (size: 0x1)
    bool No Jump;                                                                     // 0x027A (size: 0x1)
    bool Overlapped;                                                                  // 0x027B (size: 0x1)
    bool No Dodge;                                                                    // 0x027C (size: 0x1)
    bool NoSprint;                                                                    // 0x027D (size: 0x1)
    bool CasualMode;                                                                  // 0x027E (size: 0x1)
    int32 Delta;                                                                      // 0x0280 (size: 0x4)
    int32 StackValue;                                                                 // 0x0284 (size: 0x4)
    bool EndPlayCalled;                                                               // 0x0288 (size: 0x1)

    void SetContexts(class ABiped_Character* InActor, int32 InDelta);
    void PopSpeedMode(class AActor* InputPin);
    void PushSpeedMode(class AActor* InActor);
    void UserConstructionScript();
    void BndEvt__StaticMesh_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__StaticMesh_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveBeginPlay();
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_WalkSpeedVolume(int32 EntryPoint);
}; // Size: 0x289

#endif
