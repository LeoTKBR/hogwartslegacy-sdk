#ifndef UE4SS_SDK_BP_Moth_HPP
#define UE4SS_SDK_BP_Moth_HPP

class ABP_Moth_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UAkComponent* Ak_BP_Moth;                                                   // 0x0258 (size: 0x8)
    class USkeletalMeshComponent* SK_BronzeMoth_Skelmesh;                             // 0x0260 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0268 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0270 (size: 0x8)
    float Timeline_2_NewTrack_0_5DFDC6344725E8C39498278919F1F2D1;                     // 0x0278 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_2__Direction_5DFDC6344725E8C39498278919F1F2D1; // 0x027C (size: 0x1)
    class UTimelineComponent* Timeline_2;                                             // 0x0280 (size: 0x8)
    FVector StartLoc;                                                                 // 0x0288 (size: 0xC)
    FVector Target;                                                                   // 0x0294 (size: 0xC)
    class ABP_MothTarget_C* TargetOBJ;                                                // 0x02A0 (size: 0x8)
    TArray<TEnumAsByte<EObjectTypeQuery>> Type;                                       // 0x02A8 (size: 0x10)
    TArray<ABP_MothTarget_C*> MothTargets;                                            // 0x02B8 (size: 0x10)
    TArray<AActor*> OPTIONS;                                                          // 0x02C8 (size: 0x10)
    FTransform LerpTransformA;                                                        // 0x02E0 (size: 0x30)
    FTransform LerpTransformB;                                                        // 0x0310 (size: 0x30)
    class UStaticMeshComponent* TargetMesh;                                           // 0x0340 (size: 0x8)
    FName Save Stat;                                                                  // 0x0348 (size: 0x8)
    int32 Stat Value;                                                                 // 0x0350 (size: 0x4)
    TEnumAsByte<E_MothState::Type> CurrentState;                                      // 0x0354 (size: 0x1)
    FVector HoverLocation;                                                            // 0x0358 (size: 0xC)
    float MaxDistanceCheck;                                                           // 0x0364 (size: 0x4)
    float ReturnHomeCount;                                                            // 0x0368 (size: 0x4)
    float StartLumosTime;                                                             // 0x036C (size: 0x4)
    float MaxLumosTime;                                                               // 0x0370 (size: 0x4)
    FBP_Moth_CMothInLight MothInLight;                                                // 0x0378 (size: 0x10)
    void MothInLight(bool inLight);
    class UNiagaraComponent* MothTrail;                                               // 0x0388 (size: 0x8)
    class ABP_MothTarget_C* StartMothTarget;                                          // 0x0390 (size: 0x8)
    class AActor* MothTargetOwner;                                                    // 0x0398 (size: 0x8)
    int32 OwnerNumTarget;                                                             // 0x03A0 (size: 0x4)
    class UNiagaraComponent* ConstEmitter;                                            // 0x03A8 (size: 0x8)
    class ABP_WandTool_C* PlayerWand;                                                 // 0x03B0 (size: 0x8)
    class UABP_HW_Lumos_Moth_Master_Skeleton_C* AnimBP;                               // 0x03B8 (size: 0x8)
    float Interp Speed;                                                               // 0x03C0 (size: 0x4)
    bool MothFree;                                                                    // 0x03C4 (size: 0x1)
    bool SetExplicitTargetList;                                                       // 0x03C5 (size: 0x1)
    TArray<AActor*> ExplicitTargetList;                                               // 0x03C8 (size: 0x10)
    bool LightsOut;                                                                   // 0x03D8 (size: 0x1)
    float MinDurationInLight;                                                         // 0x03DC (size: 0x4)
    FString In Name;                                                                  // 0x03E0 (size: 0x10)

    void DisableLightRaytrace();
    void DisableLightInteraction();
    void WriteStartingLocation(FVector InVec);
    void ReleaseMoth();
    void Disable(bool IsDisabled);
    void DetermineStartMothTarget();
    void Get Player Wand(class AWandTool*& Wand);
    void ReturnHomeCounter();
    void ReturnHomeUpdate(float DeltaSeconds);
    void HoverUpdate(FVector LocalTarget, float DeltaSeconds);
    void DetachMoth(FTransform LerpTransform);
    void InLightUpdate(float DeltaSeconds);
    void SeekUpdate(FVector SeekTarget, float DeltaSeconds);
    void UpdateTargetLists();
    void FindHome();
    void WeightedClosest(TArray<ABP_MothTarget_C*>& List, float MothTargetWeight, class ABP_MothTarget_C*& Closest);
    void UserConstructionScript();
    void Timeline_2__FinishedFunc();
    void Timeline_2__UpdateFunc();
    void MarkForDeath();
    void UpdateMothState(TEnumAsByte<E_MothState::Type> NewState);
    void DetachEvent();
    void ReceiveTick(float DeltaSeconds);
    void Lights Out();
    void OnEnteredLight(class AActor* LumosBP, bool bPlayerOwned);
    void ReceiveBeginPlay();
    void LandOnSocket();
    void OnExitedNearby();
    void OnExitedLightProximity(class AActor* LumosBP);
    void OnExitedLight(class AActor* LumosBP, bool bPlayerOwned);
    void OnEnteredNearby(class AActor* LumosBP);
    void OnEnteredLightProximity(class AActor* LumosBP);
    void ResetMothLocation();
    void IdleBreak(const class UObject* Caller);
    void SetRandomPlane(const class UObject* Caller);
    void MothDetached(const class UObject* Caller);
    void MothIdle(const class UObject* Caller);
    void MothLanding(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_Moth(int32 EntryPoint);
    void MothInLight__DelegateSignature(bool inLight);
}; // Size: 0x3F0

#endif
