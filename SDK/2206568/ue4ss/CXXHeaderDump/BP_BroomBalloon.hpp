#ifndef UE4SS_SDK_BP_BroomBalloon_HPP
#define UE4SS_SDK_BP_BroomBalloon_HPP

class ABP_BroomBalloon_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x0258 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0260 (size: 0x8)
    float Timeline_0_NewTrack_0_DC23866A4662A1C65290A794C17319FE;                     // 0x0268 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_DC23866A4662A1C65290A794C17319FE; // 0x026C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0270 (size: 0x8)
    FVector StartingLocation;                                                         // 0x0278 (size: 0xC)
    float Speed;                                                                      // 0x0284 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0288 (size: 0x4)
    float MinSpeed;                                                                   // 0x028C (size: 0x4)
    bool IsZSG;                                                                       // 0x0290 (size: 0x1)
    bool IsZSG2;                                                                      // 0x0291 (size: 0x1)
    bool IsZZM1;                                                                      // 0x0292 (size: 0x1)
    bool IsZZM2;                                                                      // 0x0293 (size: 0x1)
    float BobAmount;                                                                  // 0x0294 (size: 0x4)
    float MaxBobAmount;                                                               // 0x0298 (size: 0x4)
    float MinBob;                                                                     // 0x029C (size: 0x4)
    float MaxBob;                                                                     // 0x02A0 (size: 0x4)
    bool Respawner;                                                                   // 0x02A4 (size: 0x1)
    bool IsHidden;                                                                    // 0x02A5 (size: 0x1)
    float MinScale;                                                                   // 0x02A8 (size: 0x4)
    class UNiagaraComponent* BurstVFX;                                                // 0x02B0 (size: 0x8)
    int32 Material;                                                                   // 0x02B8 (size: 0x4)

    void SetMaterial(int32 MaterialIndex);
    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera);
    void ReceiveBeginPlay();
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveTick(float DeltaSeconds);
    void TickThrottler_GoToSleep(float DistanceSquaredToCamera);
    void TickThrottler_WakeUp(float DistanceSquaredToCamera);
    void SetHidden(bool Hidden);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_BroomBalloon(int32 EntryPoint);
}; // Size: 0x2BC

#endif
