#ifndef UE4SS_SDK_BP_Clock_HPP
#define UE4SS_SDK_BP_Clock_HPP

class ABP_Clock_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class USceneComponent* ViewCheck;                                                 // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_MinuteHand;                                        // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HourHand;                                          // 0x0268 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0270 (size: 0x8)
    float MinuteTimeline_Alpha_5DA8696E4D6F9CE552A49A8E250327E8;                      // 0x0278 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> MinuteTimeline__Direction_5DA8696E4D6F9CE552A49A8E250327E8; // 0x027C (size: 0x1)
    class UTimelineComponent* MinuteTimeline;                                         // 0x0280 (size: 0x8)
    float HourTImeline_Alpha_AEBE18A54C9AB1D5F60EBBA7410137C3;                        // 0x0288 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> HourTImeline__Direction_AEBE18A54C9AB1D5F60EBBA7410137C3; // 0x028C (size: 0x1)
    class UTimelineComponent* HourTImeline;                                           // 0x0290 (size: 0x8)
    TArray<int32> handlesForTimeEvent;                                                // 0x0298 (size: 0x10)
    FRotator desiredMinuteRot;                                                        // 0x02A8 (size: 0xC)
    FRotator currentMinuteRot;                                                        // 0x02B4 (size: 0xC)
    FRotator desiredHourRot;                                                          // 0x02C0 (size: 0xC)
    FRotator currentHourRot;                                                          // 0x02CC (size: 0xC)
    class UStaticMesh* HourHand;                                                      // 0x02D8 (size: 0x8)
    class UStaticMesh* MinuteHand;                                                    // 0x02E0 (size: 0x8)
    bool xNegative;                                                                   // 0x02E8 (size: 0x1)
    int32 Hour;                                                                       // 0x02EC (size: 0x4)
    int32 Minute;                                                                     // 0x02F0 (size: 0x4)
    class ABP_Clocktower_C* Gears;                                                    // 0x02F8 (size: 0x8)
    FVector viewCheckWorldPosition;                                                   // 0x0300 (size: 0xC)
    bool bFrozen;                                                                     // 0x030C (size: 0x1)
    bool bGearsFrozen;                                                                // 0x030D (size: 0x1)
    bool bArresto;                                                                    // 0x030E (size: 0x1)
    bool bGearsArresto;                                                               // 0x030F (size: 0x1)

    void StartFreeze(class AActor* Instigator, float Amount);
    void DisallowArrestoMomentum();
    void SetInitialRotation();
    void UserConstructionScript();
    void HourTImeline__FinishedFunc();
    void HourTImeline__UpdateFunc();
    void MinuteTimeline__FinishedFunc();
    void MinuteTimeline__UpdateFunc();
    void OnAttemptToFreeze();
    void OnFailedToFreeze();
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void UpdateHour(const FTimeEvent& InTimeEvent);
    void UpdateMinute(const FTimeEvent& InTimeEvent);
    void OnThaw(class AActor* Instigator);
    void BndEvt__Gears_K2Node_ComponentBoundEvent_0_Frozen__DelegateSignature(bool bFreeze, class AActor* Instigator);
    void OnArrestoMomentumBegin(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation);
    void OnArrestoMomentumEnd(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent);
    void BndEvt__Gears_K2Node_ComponentBoundEvent_1_Arresto__DelegateSignature(float Duration);
    void BndEvt__Gears_K2Node_ComponentBoundEvent_2_ArrestoEnd__DelegateSignature();
    void ExecuteUbergraph_BP_Clock(int32 EntryPoint);
}; // Size: 0x310

#endif
