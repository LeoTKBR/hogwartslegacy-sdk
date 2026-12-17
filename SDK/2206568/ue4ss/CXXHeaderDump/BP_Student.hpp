#ifndef UE4SS_SDK_BP_Student_HPP
#define UE4SS_SDK_BP_Student_HPP

class ABP_Student_C : public ABP_SocialBase_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x26D8 (size: 0x8)
    FName DynamicTeamName;                                                            // 0x26E0 (size: 0x8)
    bool CrimeScenePerceptionTest;                                                    // 0x26E8 (size: 0x1)
    bool NotifyPerceptionTest;                                                        // 0x26E9 (size: 0x1)
    FName TeamName;                                                                   // 0x26EC (size: 0x8)
    class AActor* IntroAccioTarget;                                                   // 0x26F8 (size: 0x8)
    class AActor* IntroLeviosaTarget;                                                 // 0x2700 (size: 0x8)
    class UEnemyAIAttackData* ForcedAttack;                                           // 0x2708 (size: 0x8)
    class ASceneRigActor* IntroSR;                                                    // 0x2710 (size: 0x8)
    class ANPC_Character* FirstProtector;                                             // 0x2718 (size: 0x8)

    void PlayerPerceive(class ANPC_Character* NPCChar);
    void OnStationOnFinishedExit();
    void ReceiveBeginPlay();
    void Done(class AActor* Actor, bool bSuccess, bool bReturnControl);
    void BndEvt__BP_Student_DynamicBranch_K2Node_ComponentBoundEvent_0_DynamicBranchBeginAbility__DelegateSignature(EEnemy_Ability EnemyAbility);
    void ExecuteUbergraph_BP_Student(int32 EntryPoint);
}; // Size: 0x2720

#endif
