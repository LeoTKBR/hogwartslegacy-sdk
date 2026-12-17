#ifndef UE4SS_SDK_BTT_Biped_ClimbLadder_HPP
#define UE4SS_SDK_BTT_Biped_ClimbLadder_HPP

class UBTT_Biped_ClimbLadder_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float OriginalCapsuleRadius;                                                      // 0x0158 (size: 0x4)
    float ClimbingCapsuleRadius;                                                      // 0x015C (size: 0x4)
    class ALadder* Ladder;                                                            // 0x0160 (size: 0x8)
    float DeadZone;                                                                   // 0x0168 (size: 0x4)
    bool StickPressed;                                                                // 0x016C (size: 0x1)
    bool MoveUp;                                                                      // 0x016D (size: 0x1)
    int32 DismountBottomRungs;                                                        // 0x0170 (size: 0x4)
    int32 DismountTopRungs;                                                           // 0x0174 (size: 0x4)
    bool DismountTopAnimStarted;                                                      // 0x0178 (size: 0x1)
    FHermesBPDelegateHandle DismountTopAnimStartHandle;                               // 0x0180 (size: 0x10)

    void RevertMovementMode();
    void IgnoreLadderWhenMoving(bool Ignore);
    void CheckForDismountBottom();
    void CheckForDismountTop();
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void DismountTopAnimStart(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_ClimbLadder(int32 EntryPoint);
}; // Size: 0x190

#endif
