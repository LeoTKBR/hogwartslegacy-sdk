#ifndef UE4SS_SDK_BP_TriggerVolume_HPP
#define UE4SS_SDK_BP_TriggerVolume_HPP

class ABP_TriggerVolume_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UTextRenderComponent* TextRender;                                           // 0x0250 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0258 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0260 (size: 0x8)
    TArray<AActor*> Target;                                                           // 0x0268 (size: 0x10)
    bool CanReset;                                                                    // 0x0278 (size: 0x1)
    float Pre-Delay;                                                                  // 0x027C (size: 0x4)
    bool ExtinguishLitTorches;                                                        // 0x0280 (size: 0x1)
    bool TriggerExitOnlyOnEmpty;                                                      // 0x0281 (size: 0x1)
    bool TriggerOnPlayer;                                                             // 0x0282 (size: 0x1)
    TArray<AActor*> TriggeringActors;                                                 // 0x0288 (size: 0x10)
    TArray<AActor*> ActorsInside;                                                     // 0x0298 (size: 0x10)
    bool StartActivated;                                                              // 0x02A8 (size: 0x1)
    bool InvertToggle;                                                                // 0x02A9 (size: 0x1)
    bool MultiTrigger;                                                                // 0x02AA (size: 0x1)
    TArray<ADynamicObjectVolume*> DynamicObjectVolumes;                               // 0x02B0 (size: 0x10)
    FBP_TriggerVolume_CTriggered Triggered;                                           // 0x02C0 (size: 0x10)
    void Triggered();
    float StartupDelay;                                                               // 0x02D0 (size: 0x4)
    TArray<AActor*> InvertTarget;                                                     // 0x02D8 (size: 0x10)

    void ActivateDOVs();
    void UserConstructionScript();
    void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveBeginPlay();
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void ExecuteUbergraph_BP_TriggerVolume(int32 EntryPoint);
    void Triggered__DelegateSignature();
}; // Size: 0x2E8

#endif
