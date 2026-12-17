#ifndef UE4SS_SDK_BP_TrainingDummy_HPP
#define UE4SS_SDK_BP_TrainingDummy_HPP

class ABP_TrainingDummy_C : public ABP_Enemy_Character_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x26B0 (size: 0x8)
    class UAkComponent* Wheel_location;                                               // 0x26B8 (size: 0x8)
    class UAnimationComponent* Animation;                                             // 0x26C0 (size: 0x8)
    class UArrowComponent* LOC_Impact;                                                // 0x26C8 (size: 0x8)

    void GetAbilityFromInteractionArchitect(const FGameplayTagContainer& InSourceTagContainer, class UInteractionArchitectAsset* InArchitectAsset, const FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void ReceiveBeginPlay();
    void ExplodeDummy();
    void FallApart();
    void ReceiveTick(float DeltaSeconds);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BndEvt__BP_TrainingDummy_BP_EnemyAI_K2Node_ComponentBoundEvent_0_OnDeathDelegate__DelegateSignature(class AActor* pActor);
    void BndEvt__BP_TrainingDummy_BP_EnemyAI_K2Node_ComponentBoundEvent_1_ActorComponentDeactivateSignature__DelegateSignature(class UActorComponent* Component);
    void AddHat();
    void ExecuteUbergraph_BP_TrainingDummy(int32 EntryPoint);
}; // Size: 0x26D0

#endif
