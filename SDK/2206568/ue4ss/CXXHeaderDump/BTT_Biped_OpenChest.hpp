#ifndef UE4SS_SDK_BTT_Biped_OpenChest_HPP
#define UE4SS_SDK_BTT_Biped_OpenChest_HPP

class UBTT_Biped_OpenChest_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* LootableContainer;                                                  // 0x0158 (size: 0x8)
    FVector PlayerLocation;                                                           // 0x0160 (size: 0xC)
    class UInteractiveObjectComponent* InteractiveObject;                             // 0x0170 (size: 0x8)
    class UCognitionStimuliSourceComponent* CogStimuliSource;                         // 0x0178 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x0180 (size: 0x8)

    void SetAvatarTickPrerequisite(bool SetPrerequisite);
    void CalculateLocation(class UObject* Chest, class UObject* Biped, class UTargetTracker*& FacingTarget, FRotator& Rotation, FVector& Location, FVector& Direction);
    void CustActionEvt_ShowLootUI_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_OpenChest_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void LootUIDone(const class UObject* Caller);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_OpenChest(int32 EntryPoint);
}; // Size: 0x188

#endif
