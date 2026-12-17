#ifndef UE4SS_SDK_BTT_AutoNavigateToLocation_HPP
#define UE4SS_SDK_BTT_AutoNavigateToLocation_HPP

class UBTT_AutoNavigateToLocation_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AController* PlayerController;                                              // 0x0158 (size: 0x8)
    class ASocialTravelerController* SpawnedTravellerController;                      // 0x0160 (size: 0x8)
    float PlayerCapsuleRadius;                                                        // 0x0168 (size: 0x4)
    FVector NavLocation;                                                              // 0x016C (size: 0xC)
    FVector NavDirection;                                                             // 0x0178 (size: 0xC)
    int32 NavState;                                                                   // 0x0184 (size: 0x4)
    float PathDistance;                                                               // 0x0188 (size: 0x4)
    FTimerHandle PathDistanceTimerHandle;                                             // 0x0190 (size: 0x8)
    FTimerHandle TimeExpiredHandle;                                                   // 0x0198 (size: 0x8)
    float JogDistance;                                                                // 0x01A0 (size: 0x4)
    float WalkDistance;                                                               // 0x01A4 (size: 0x4)
    FGameplayTag LastLeaf;                                                            // 0x01A8 (size: 0x8)
    bool Transit;                                                                     // 0x01B0 (size: 0x1)
    FTransform ConnectionTransform;                                                   // 0x01C0 (size: 0x30)

    void StationConnectionTransform(class UBlackboardComponent* ActorBlackboard, bool& IsStation);
    void NavStage_Sprint2Jog(class ABiped_Character* BipedCharacter);
    void NavStage_SprintOrJog(class ABiped_Character* BipedCharacter);
    void NavStage_Jog2Walk(class ABiped_Character* BipedCharacter);
    void NavStage_Final(class ABiped_Character* BipedCharacter);
    void NavStage_Walk(class ABiped_Character* BipedCharacter);
    void CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_RequestFinished_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void GetPathDistance();
    void TimeExpired();
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_AutoNavigateToLocation(int32 EntryPoint);
}; // Size: 0x1F0

#endif
