#ifndef UE4SS_SDK_BP_M_TreasureChest_HPP
#define UE4SS_SDK_BP_M_TreasureChest_HPP

class ABP_M_TreasureChest_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UChildActorComponent* BP_HM_HW_MappedItems_Marker;                          // 0x02B8 (size: 0x8)
    class USceneComponent* CalloutAttachComponent;                                    // 0x02C0 (size: 0x8)
    class USkeletalMeshComponent* Chest;                                              // 0x02C8 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02D0 (size: 0x8)
    class USkeletalMeshComponent* Lock;                                               // 0x02D8 (size: 0x8)
    class UInteractiveObjectComponent* InteractiveObject;                             // 0x02E0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02E8 (size: 0x8)
    float Timeline_1_CameraInfluenceWeightReverse_373E94514FC7EB12DDED2C8F6634AB7F;   // 0x02F0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_373E94514FC7EB12DDED2C8F6634AB7F; // 0x02F4 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x02F8 (size: 0x8)
    float Timeline_0_CameraInfluenceWeight_83AEA17C4C5A1914E5194FBC689C7637;          // 0x0300 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_83AEA17C4C5A1914E5194FBC689C7637; // 0x0304 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0308 (size: 0x8)
    FBP_M_TreasureChest_CChestOpened ChestOpened;                                     // 0x0310 (size: 0x10)
    void ChestOpened();
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0320 (size: 0x1)
    bool SimulatePhysics;                                                             // 0x0321 (size: 0x1)
    bool LockOn?;                                                                     // 0x0322 (size: 0x1)
    bool PlayAnimation;                                                               // 0x0323 (size: 0x1)
    bool bCustomAnimations;                                                           // 0x0324 (size: 0x1)
    bool AutoSelectLoot;                                                              // 0x0325 (size: 0x1)
    bool Env;                                                                         // 0x0326 (size: 0x1)
    bool Gain Knowledge On Open?;                                                     // 0x0327 (size: 0x1)
    bool Auto Region Knowledge?;                                                      // 0x0328 (size: 0x1)
    FKnowledgeInfo Knowledge Card;                                                    // 0x0330 (size: 0x30)
    bool Open;                                                                        // 0x0360 (size: 0x1)
    FBP_M_TreasureChest_CChestClosed ChestClosed;                                     // 0x0368 (size: 0x10)
    void ChestClosed();
    class UCameraStackInfluenceHandle* TransitionCameraInfluence;                     // 0x0378 (size: 0x8)
    class UABP_GAC_TreasureChest_Master_C* AnimBP;                                    // 0x0380 (size: 0x8)
    bool HasTicked;                                                                   // 0x0388 (size: 0x1)

    void Unregister Camera Influence();
    void RegisterCameraInfluence();
    void HandleKnowledgeGain();
    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void ReceiveBeginPlay();
    void OpenChest(const class UObject* Caller);
    void CloseChest(const class UObject* Caller);
    void CameraTransitionStart(const class UObject* Caller);
    void CameraTransitionEnd(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_M_TreasureChest(int32 EntryPoint);
    void ChestClosed__DelegateSignature();
    void ChestOpened__DelegateSignature();
}; // Size: 0x389

#endif
