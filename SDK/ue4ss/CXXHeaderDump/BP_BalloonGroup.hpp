#ifndef UE4SS_SDK_BP_BalloonGroup_HPP
#define UE4SS_SDK_BP_BalloonGroup_HPP

class ABP_BalloonGroup_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* BP_BroomActivityBalloonGroup_Marker;                  // 0x0250 (size: 0x8)
    class UChildActorComponent* Balloon 4;                                            // 0x0258 (size: 0x8)
    class UChildActorComponent* Balloon 3;                                            // 0x0260 (size: 0x8)
    class UChildActorComponent* Balloon 2;                                            // 0x0268 (size: 0x8)
    class UChildActorComponent* Balloon 1;                                            // 0x0270 (size: 0x8)
    class UChildActorComponent* Balloon 0;                                            // 0x0278 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0280 (size: 0x8)
    TArray<bool> BalloonPoppedArray;                                                  // 0x0288 (size: 0x10)
    float Time to respawn;                                                            // 0x0298 (size: 0x4)
    bool Is ZSG Area1;                                                                // 0x029C (size: 0x1)
    bool Is ZSG Area2;                                                                // 0x029D (size: 0x1)
    class UChildActorComponent* ChildActorArray;                                      // 0x02A0 (size: 0x8)
    bool Is ZZM Area1;                                                                // 0x02A8 (size: 0x1)
    bool Is ZZM Area2;                                                                // 0x02A9 (size: 0x1)
    FString SaveStateName;                                                            // 0x02B0 (size: 0x10)
    int32 BeaconHandle;                                                               // 0x02C0 (size: 0x4)
    TArray<int32> BalloonMaterialArray;                                               // 0x02C8 (size: 0x10)
    TArray<ABP_BroomBalloon_C*> BalloonArray;                                         // 0x02D8 (size: 0x10)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Respawn Ballon 0();
    void BalloonPopped(const class UObject* Caller);
    void Respawn Ballon 1();
    void Respawn Ballon 2();
    void Respawn Ballon 3();
    void Respawn Ballon 4();
    void Vendor_Broom_Acquired_Unlocked(const class UObject* Caller);
    void ExecuteUbergraph_BP_BalloonGroup(int32 EntryPoint);
}; // Size: 0x2E8

#endif
