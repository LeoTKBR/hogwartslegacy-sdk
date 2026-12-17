#ifndef UE4SS_SDK_BP_DungeonEntrance_HM_Cart_HPP
#define UE4SS_SDK_BP_DungeonEntrance_HM_Cart_HPP

class ABP_DungeonEntrance_HM_Cart_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak_BP_DungeonEntrance_HM_Cart;                                // 0x0250 (size: 0x8)
    class USphereComponent* SphereTrigger;                                            // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Dungeon_Cart_Door_Left;                         // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Dungeon_Cart_Door_Right;                        // 0x0268 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0270 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0278 (size: 0x8)
    float Timeline_1_NewTrack_0_F718E51E4F5C3745273A4E827500B50E;                     // 0x0280 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_F718E51E4F5C3745273A4E827500B50E; // 0x0284 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0288 (size: 0x8)
    float Timeline_0_Alpha_B4766D9B4033D7BCE70D1FB80FDD10A5;                          // 0x0290 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_B4766D9B4033D7BCE70D1FB80FDD10A5; // 0x0294 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0298 (size: 0x8)
    FText ObjectName;                                                                 // 0x02A0 (size: 0x18)
    TEnumAsByte<E_DoorState::Type> DoorState;                                         // 0x02B8 (size: 0x1)
    float Right_Closed;                                                               // 0x02BC (size: 0x4)
    float Right_Open;                                                                 // 0x02C0 (size: 0x4)
    float Left_Closed;                                                                // 0x02C4 (size: 0x4)
    float Left_Open;                                                                  // 0x02C8 (size: 0x4)
    FName MissionCheck;                                                               // 0x02CC (size: 0x8)
    FString MissionStepNotCheck;                                                      // 0x02D8 (size: 0x10)
    FString MissionStepCheck;                                                         // 0x02E8 (size: 0x10)
    bool UseMissionCheck;                                                             // 0x02F8 (size: 0x1)
    bool UseStatCheck;                                                                // 0x02F9 (size: 0x1)
    FStatList StatName;                                                               // 0x02FC (size: 0x8)
    int32 StatValue;                                                                  // 0x0304 (size: 0x4)
    bool RevelioLinkedToStatCheck;                                                    // 0x0308 (size: 0x1)

    void Delegate Stats Updated(FName Key, int32 Value, int32 Delta);
    void HandleStatCheckRevelio();
    void ToggleRevelioHighlight(bool CanHightlight);
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void BndEvt__SphereTrigger_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__SphereTrigger_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_DungeonEntrance_HM_Cart(int32 EntryPoint);
}; // Size: 0x309

#endif
