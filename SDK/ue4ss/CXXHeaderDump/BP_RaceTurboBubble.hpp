#ifndef UE4SS_SDK_BP_RaceTurboBubble_HPP
#define UE4SS_SDK_BP_RaceTurboBubble_HPP

class ABP_RaceTurboBubble_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USphereComponent* Sphere1;                                                  // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    class UMaterialInstanceDynamic* Dynamic Mat;                                      // 0x0268 (size: 0x8)
    float MaxDistance;                                                                // 0x0270 (size: 0x4)
    bool ForAssignments;                                                              // 0x0274 (size: 0x1)
    int32 BubbleNumber;                                                               // 0x0278 (size: 0x4)
    FStatList Stat List;                                                              // 0x027C (size: 0x8)
    int32 One;                                                                        // 0x0284 (size: 0x4)
    int64 RingBeaconREF;                                                              // 0x0288 (size: 0x8)
    TArray<FDialogueConversationReference> DialogueEvents;                            // 0x0290 (size: 0x10)
    float DialogueChance;                                                             // 0x02A0 (size: 0x4)
    bool DialogueCooldown;                                                            // 0x02A4 (size: 0x1)
    float DialogueCooldownTimeSecs;                                                   // 0x02A8 (size: 0x4)

    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ToggleVizAndColl(bool On);
    void BndEvt__Sphere1_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ReceiveBeginPlay();
    void SetVisible();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_RaceTurboBubble(int32 EntryPoint);
}; // Size: 0x2AC

#endif
