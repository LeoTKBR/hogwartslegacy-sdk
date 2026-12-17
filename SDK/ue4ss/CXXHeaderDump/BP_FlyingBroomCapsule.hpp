#ifndef UE4SS_SDK_BP_FlyingBroomCapsule_HPP
#define UE4SS_SDK_BP_FlyingBroomCapsule_HPP

class ABP_FlyingBroomCapsule_C : public AFlyingBroom
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0990 (size: 0x8)
    class UAkComponent* AkComponent;                                                  // 0x0998 (size: 0x8)
    class UChildActorComponent* BP_BroomFlightVFXActor;                               // 0x09A0 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x09A8 (size: 0x8)
    class UCapsuleComponent* Capsule1;                                                // 0x09B0 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x09B8 (size: 0x8)
    class UMountHeightLimitComponent* MountHeightLimit;                               // 0x09C0 (size: 0x8)
    class UMountStreamingComponent* MountStreaming;                                   // 0x09C8 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x09D0 (size: 0x8)
    class UFlyingBroomMovementComponent* FlyingBroomMovement;                         // 0x09D8 (size: 0x8)
    class UNiagaraComponent* ImpactEmitter;                                           // 0x09E0 (size: 0x8)
    FSTR_AccentVFX STR_AccentVFX;                                                     // 0x09E8 (size: 0xD0)
    class UCapsuleComponent* Capsule_0;                                               // 0x0AB8 (size: 0x8)
    bool FlyingUp;                                                                    // 0x0AC0 (size: 0x1)
    bool FlyingDown;                                                                  // 0x0AC1 (size: 0x1)

    void OnNPCMountBroom();
    void ApplyBroomStats();
    void OnPlayerDismountBroom();
    void OnPlayerMountBroom();
    void OnBarrelRollStart(bool bRollLeft);
    void OnTurboStart();
    void OnBoostStart();
    void UpdateBroomAudio(class UFlyingBroomAudio* BroomAudio);
    void UpdatePitchAudio(class UFlyingBroomAudio*& BroomAudio);
    void UpdateHeightAudio(class UFlyingBroomAudio*& BroomAudio);
    void UpdateSpeedAudio(class UFlyingBroomAudio*& BroomAudio);
    void UserConstructionScript();
    void DisableSpellHUD(bool DisableSpellHUD, bool DisableHealtHUD);
    void MunitionImpact(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ExecuteUbergraph_BP_FlyingBroomCapsule(int32 EntryPoint);
}; // Size: 0xAC2

#endif
