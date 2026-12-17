#ifndef UE4SS_SDK_BTS_Biped_BasicMobility_HPP
#define UE4SS_SDK_BTS_Biped_BasicMobility_HPP

class UBTS_Biped_BasicMobility_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    class AActor* Debug_SpawnedFaceTarget;                                            // 0x0100 (size: 0x8)
    class AActor* Debug_SpawnedLookAtTarget;                                          // 0x0108 (size: 0x8)
    bool AltModifierPressed;                                                          // 0x0110 (size: 0x1)

    void OnLoaded_809DC56944F42BE29C094A8145446EBA(UClass* Loaded);
    void CustActionEvt_BroomFlight_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_CollapseIntoRagdoll_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ServiceEnd(const class AActor* OwnerActor);
    void ServiceBegin(const class AActor* OwnerActor);
    void MovementModeChanged(const class UObject* Caller);
    void ExecuteUbergraph_BTS_Biped_BasicMobility(int32 EntryPoint);
}; // Size: 0x111

#endif
