#ifndef UE4SS_SDK_BTT_Biped_CriticalFinisher_HPP
#define UE4SS_SDK_BTT_Biped_CriticalFinisher_HPP

class UBTT_Biped_CriticalFinisher_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* TargetActor;                                                        // 0x0158 (size: 0x8)
    TArray<UInteractionArchitectAsset*> MunitionDataAsset;                            // 0x0160 (size: 0x10)
    float TimeDilation;                                                               // 0x0170 (size: 0x4)
    bool AllowTimeDilation;                                                           // 0x0174 (size: 0x1)
    TSubclassOf<class UAblAbility> CriticalFinisherAbility;                           // 0x0178 (size: 0x8)
    FGameplayTagContainer MunitionTags;                                               // 0x0180 (size: 0x20)
    TArray<AActor*> Exclude List Always;                                              // 0x01A0 (size: 0x10)
    TArray<AActor*> Exclude List Once;                                                // 0x01B0 (size: 0x10)

    void AutoTargetOnlyTarget(class APawn* Player, bool Flag);
    void Enable Auto Target(class ABiped_Player* BipedPlayer, bool Flag);
    void ApplyAchievement();
    void EnableHUD(bool Flag);
    void DestroyAllMunitions(class ABiped_Player* BipedPlayer);
    void ProtectCharacterFromDamage(const class AActor* InActor, bool Flag);
    void GetAbilityAndTimeDilationFromNPC();
    void GetTargetActor(class APawn* BipedPlayer);
    void SendMunitionImpactToTarget(float Damage);
    void RestoreTimeDilation();
    void StartTimeDilationOnTarget();
    void SetTargetTrackers(class AActor* InActor);
    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ApplyFinisherDamage_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWandNoFinisherDamage_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_CriticalFinisher(int32 EntryPoint);
}; // Size: 0x1C0

#endif
