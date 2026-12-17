#ifndef UE4SS_SDK_BP_SphinxPuzzle_Base_HPP
#define UE4SS_SDK_BP_SphinxPuzzle_Base_HPP

class ABP_SphinxPuzzle_Base_C : public ASphinxPuzzle
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class USphereComponent* PlayerSphere;                                             // 0x02F0 (size: 0x8)
    class UChildActorComponent* BP_SphinxPuzzle_Marker;                               // 0x02F8 (size: 0x8)
    class UChildActorComponent* BP_Merlin_Gazebo;                                     // 0x0300 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0308 (size: 0x8)
    EInteractiveState State;                                                          // 0x0310 (size: 0x1)
    FTransform StatueTransform;                                                       // 0x0320 (size: 0x30)
    class ABP_Merlin_Gazebo_C* Gazebo;                                                // 0x0350 (size: 0x8)
    FVector GazeboSceneRigOffset_Location;                                            // 0x0358 (size: 0xC)
    FRotator GazeboSceneRigOffset_Rotation;                                           // 0x0364 (size: 0xC)
    class UAkAudioEvent* PiecesCompletedAudioEvent;                                   // 0x0370 (size: 0x8)
    bool SkinFXIsLoaded;                                                              // 0x0378 (size: 0x1)
    class UAkAudioEvent* PiecesCompletedMotionEvent;                                  // 0x0380 (size: 0x8)
    bool AlreadyOpen;                                                                 // 0x0388 (size: 0x1)
    class USceneRig_Interaction* GazeboSR;                                            // 0x0390 (size: 0x8)
    bool bHasAlreadyPlayedNoSpellLine;                                                // 0x0398 (size: 0x1)
    TArray<FName> SpellRequiredForPuzzle;                                             // 0x03A0 (size: 0x10)
    bool bHasAValidSpell;                                                             // 0x03B0 (size: 0x1)

    void PrecacheSkinFX(class UMaterialPermuterLoadingBundle*& BundleLoader);
    void FinishPuzzle();
    void LocksAndKnowledgeActions();
    void PiecesCompleted();
    void OpenGazebo(float Delay, bool Solved);
    void CompleteBeacon();
    void Build();
    void MissionUnlock();
    void ReceiveBeginPlay();
    void EnableCollectionCollision();
    void BundleLoaded(class UMaterialPermuterLoadingBundle* Bundle);
    void NotifyCurrentState(const EInteractiveState CurrentObjectState);
    void NotifyBeginPuzzle(EInteractiveState State);
    void BndEvt__BP_SphinxPuzzle_Base_PlayerSphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ExecuteUbergraph_BP_SphinxPuzzle_Base(int32 EntryPoint);
}; // Size: 0x3B1

#endif
