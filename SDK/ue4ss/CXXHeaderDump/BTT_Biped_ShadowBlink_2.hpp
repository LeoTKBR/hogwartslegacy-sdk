#ifndef UE4SS_SDK_BTT_Biped_ShadowBlink_2_HPP
#define UE4SS_SDK_BTT_Biped_ShadowBlink_2_HPP

class UBTT_Biped_ShadowBlink_2_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool IKRestoreState;                                                              // 0x0158 (size: 0x1)
    FVector LastDirection;                                                            // 0x015C (size: 0xC)
    bool AllowStickMovement;                                                          // 0x0168 (size: 0x1)
    class ABP_ShadowBlinkTravelActor_C* TravelActor;                                  // 0x0170 (size: 0x8)
    class AActor* AutoTarget;                                                         // 0x0178 (size: 0x8)
    bool AltModeOn;                                                                   // 0x0180 (size: 0x1)
    class UCogGroupFocusDirection_ActorFacing* CogFocus_ActorFacing;                  // 0x0188 (size: 0x8)
    class UCogGroupUpDirection_World* CogUp_World;                                    // 0x0190 (size: 0x8)
    bool IsEnemy;                                                                     // 0x0198 (size: 0x1)
    bool IsGate;                                                                      // 0x0199 (size: 0x1)
    float BlinkDistance;                                                              // 0x019C (size: 0x4)
    bool AllowStick;                                                                  // 0x01A0 (size: 0x1)
    FHermesBPDelegateHandle SphereMadeContactHandle;                                  // 0x01A8 (size: 0x10)
    class UNiagaraComponent* ShadowParticleEmitterNA;                                 // 0x01B8 (size: 0x8)
    bool OnButtslide;                                                                 // 0x01C0 (size: 0x1)
    bool LastButtslide;                                                               // 0x01C1 (size: 0x1)
    bool ExitShadowBlink;                                                             // 0x01C2 (size: 0x1)

    void ShadowBlinkExit();
    void ClampButtslideVelocity();
    void TestForButtSlide();
    void AcquireTarget(class APawn* BipedPlayer);
    void BlinkEndBeforeEnemy();
    void Destroy Shadow Blink FX(bool OnExit);
    void CreateShadowBlinkFX();
    void FallingTest(bool& Falling);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ShadowBlinkExit_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ShadowBlinkSphereHitSomething(const class UObject* Caller, const class AActor* Actor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void PlayerNearDoor(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_ShadowBlink_2(int32 EntryPoint);
}; // Size: 0x1C3

#endif
