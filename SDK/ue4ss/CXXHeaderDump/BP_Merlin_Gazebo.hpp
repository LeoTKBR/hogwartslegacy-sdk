#ifndef UE4SS_SDK_BP_Merlin_Gazebo_HPP
#define UE4SS_SDK_BP_Merlin_Gazebo_HPP

class ABP_Merlin_Gazebo_C : public APhoenixBudgetedActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class ULocalStencilBoundsHintComponent* LocalStencilBoundsHint;                   // 0x0270 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_ActivationBase;                              // 0x0278 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_Base;                                        // 0x0280 (size: 0x8)
    class USceneComponent* Gazebo_Root;                                               // 0x0288 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_Foliage;                                     // 0x0290 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_Pillars2;                                    // 0x0298 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_Roots;                                       // 0x02A0 (size: 0x8)
    class USkeletalMeshComponent* Gazebo_Pillars;                                     // 0x02A8 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x02B0 (size: 0x8)
    class USphereComponent* SpellSphere;                                              // 0x02B8 (size: 0x8)
    class USphereComponent* PlayerSphere;                                             // 0x02C0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02C8 (size: 0x8)
    class UBoxComponent* Box7;                                                        // 0x02D0 (size: 0x8)
    class UBoxComponent* Box6;                                                        // 0x02D8 (size: 0x8)
    class UBoxComponent* Box5;                                                        // 0x02E0 (size: 0x8)
    class UBoxComponent* Box4;                                                        // 0x02E8 (size: 0x8)
    class UBoxComponent* Box3;                                                        // 0x02F0 (size: 0x8)
    class UBoxComponent* Box2;                                                        // 0x02F8 (size: 0x8)
    class UBoxComponent* Box1;                                                        // 0x0300 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0308 (size: 0x8)
    class UCapsuleComponent* Pillar_Collision4;                                       // 0x0310 (size: 0x8)
    class UCapsuleComponent* Pillar_Collision3;                                       // 0x0318 (size: 0x8)
    class UCapsuleComponent* Pillar_Collision2;                                       // 0x0320 (size: 0x8)
    class UCapsuleComponent* Pillar_Collision1;                                       // 0x0328 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0330 (size: 0x8)
    float PillarPlayRate;                                                             // 0x0338 (size: 0x4)
    float RandDelay;                                                                  // 0x033C (size: 0x4)
    int32 Time1;                                                                      // 0x0340 (size: 0x4)
    int32 Time2;                                                                      // 0x0344 (size: 0x4)
    bool bSolved;                                                                     // 0x0348 (size: 0x1)
    FBP_Merlin_Gazebo_CActivated Activated;                                           // 0x0350 (size: 0x10)
    void Activated();
    bool bMissionLock;                                                                // 0x0360 (size: 0x1)
    FHermesBPDelegateHandle InteractHandle;                                           // 0x0368 (size: 0x10)
    class USceneRig* ActivationSR;                                                    // 0x0378 (size: 0x8)
    class USceneRig_Interaction* GazeboSR;                                            // 0x0380 (size: 0x8)
    FRotator RotationalOffset;                                                        // 0x0388 (size: 0xC)
    FVector LocationOffset;                                                           // 0x0394 (size: 0xC)
    class ASceneRigActor* ActivationSRActor;                                          // 0x03A0 (size: 0x8)
    class ASceneRigActor* GazeboSRActor;                                              // 0x03A8 (size: 0x8)
    bool bCollected;                                                                  // 0x03B0 (size: 0x1)
    class UNiagaraComponent* CollectibleLoopSystem;                                   // 0x03B8 (size: 0x8)
    FBP_Merlin_Gazebo_CMerlinGazeboStarted MerlinGazeboStarted;                       // 0x03C0 (size: 0x10)
    void MerlinGazeboStarted();
    class UNiagaraComponent* FX_ActivationBaseGlowStone;                              // 0x03D0 (size: 0x8)
    FTransform StencilBounds_Large;                                                   // 0x03E0 (size: 0x30)

    void PlayFinishedScenerig();
    void PlayActivationSceneRig();
    void Start(float Delay, bool bSolved);
    void CollisionRise1();
    void CollisionRise2();
    void Inactive();
    void InteractionInitiated(const class UObject* Caller);
    void BndEvt__PlayerSphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__PlayerSphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void MissionUnlock();
    void ReceiveBeginPlay();
    void GazeboSRFinished();
    void GazeboRevealedAudio();
    void ActivationSRFinished();
    void CreateCollectibleLoop();
    void SetCollected();
    void CreateCollectible();
    void Deactivate();
    void ExecuteUbergraph_BP_Merlin_Gazebo(int32 EntryPoint);
    void MerlinGazeboStarted__DelegateSignature();
    void Activated__DelegateSignature();
}; // Size: 0x410

#endif
