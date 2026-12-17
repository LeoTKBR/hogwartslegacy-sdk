#ifndef UE4SS_SDK_BTT_HoverBroom_HPP
#define UE4SS_SDK_BTT_HoverBroom_HPP

class UBTT_HoverBroom_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class UParticleSystemComponent* EmitterComponent;                                 // 0x0158 (size: 0x8)
    class AFlyingBroom* HoverBroom;                                                   // 0x0160 (size: 0x8)
    class AFlyingBroom* PropBroom;                                                    // 0x0168 (size: 0x8)
    bool DiveDismount;                                                                // 0x0170 (size: 0x1)
    TEnumAsByte<EBroomMountType> MountTransition;                                     // 0x0171 (size: 0x1)
    TEnumAsByte<EBroomDismountType> DismountTransition;                               // 0x0172 (size: 0x1)
    bool MountImpulse;                                                                // 0x0173 (size: 0x1)
    bool Mounted;                                                                     // 0x0174 (size: 0x1)

    void StopCastingAnimation();
    void HandleMuntitionImpact(const FMunitionImpactData& MunitionImpactData);
    void DismountBroomCompleted(FVariantMapHandle Variant Map Handle);
    void DismountBroomStarted(FVariantMapHandle Variant Map Handle);
    void DestroyBroomDismount(bool Instant);
    void Show Dismount Prop(class AFlyingBroom* Prop);
    void SpawnBroomInHand(class ABiped_Player* ParentActor, bool ScaleIn, float StartScale, bool Attatch);
    void DestroyBroom(class ABiped_Player* BipedPlayer);
    void SpawnFlyingBroom(class ABiped_Player* ParentActor, class AFlyingBroom* BroomProp);
    void CustActionEvt_Mount_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpawnBroom_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_BroomAcceleration_K2Node_CustomAnalogInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void MunitionImpactDamage(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_HoverBroom(int32 EntryPoint);
}; // Size: 0x175

#endif
