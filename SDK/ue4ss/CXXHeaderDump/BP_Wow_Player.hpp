#ifndef UE4SS_SDK_BP_Wow_Player_HPP
#define UE4SS_SDK_BP_Wow_Player_HPP

class ABP_Wow_Player_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USphereComponent* Wow Loop Sphere;                                          // 0x0250 (size: 0x8)
    class UBoxComponent* WOW Loop Trigger;                                            // 0x0258 (size: 0x8)
    class USphereComponent* Wow Play Sphere;                                          // 0x0260 (size: 0x8)
    class USphereComponent* Wow Init Sphere;                                          // 0x0268 (size: 0x8)
    class UBoxComponent* WOW Play Trigger;                                            // 0x0270 (size: 0x8)
    class UBoxComponent* WOW Init Trigger;                                            // 0x0278 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0280 (size: 0x8)
    bool Use Sphere Collision;                                                        // 0x0288 (size: 0x1)
    FDatabaseLockList Wow Lock Name;                                                  // 0x028C (size: 0x8)
    FDatabaseLockList Set Wow Unlock Name;                                            // 0x0294 (size: 0x8)
    class ASceneRigActor* Wow Scene Rig;                                              // 0x02A0 (size: 0x8)
    int32 Set Stat;                                                                   // 0x02A8 (size: 0x4)
    FMissionName Activate after mission;                                              // 0x02AC (size: 0x8)
    FName LockId;                                                                     // 0x02B4 (size: 0x8)
    bool Use Init Volume to kill;                                                     // 0x02BC (size: 0x1)
    FDatabaseLockList WOW_Unlock_All;                                                 // 0x02C0 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BndEvt__BP_Wow_Player_WOW Load Trigger_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_Wow_Player_WOW Play Trigger_K2Node_ComponentBoundEvent_3_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_Wow_Player_Wow Load Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_Wow_Player_Wow Play Sphere_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void CustomEvent_2();
    void BndEvt__BP_Wow_Player_WOW Loop Trigger_K2Node_ComponentBoundEvent_4_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_Wow_Player_Wow Loop Sphere_K2Node_ComponentBoundEvent_5_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__BP_Wow_Player_Wow Init Sphere_K2Node_ComponentBoundEvent_6_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void BndEvt__BP_Wow_Player_WOW Init Trigger_K2Node_ComponentBoundEvent_7_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ExecuteUbergraph_BP_Wow_Player(int32 EntryPoint);
}; // Size: 0x2C8

#endif
