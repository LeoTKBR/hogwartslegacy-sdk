#ifndef UE4SS_SDK_BP_AlohomoraLock_HPP
#define UE4SS_SDK_BP_AlohomoraLock_HPP

class ABP_AlohomoraLock_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class URenderSettingsCustomBlendDomainOverrideNamedComponent* TurnOffHighContrastGameplay; // 0x0250 (size: 0x8)
    class UFoliageRemoverActorComponent* FoliageRemoverActor;                         // 0x0258 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0260 (size: 0x8)
    class UStaticMeshComponent* Cube;                                                 // 0x0268 (size: 0x8)
    class USpotLightComponent* SpotLight1;                                            // 0x0270 (size: 0x8)
    class UPostProcessComponent* PostProcess;                                         // 0x0278 (size: 0x8)
    class USpotLightComponent* SpotLight;                                             // 0x0280 (size: 0x8)
    class UBlendableGlobalLightingComponent* BlendableGlobalLighting;                 // 0x0288 (size: 0x8)
    class UCineCameraComponent* Camera;                                               // 0x0290 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0298 (size: 0x8)
    class USceneComponent* SceneRoot;                                                 // 0x02A0 (size: 0x8)
    class UAkComponent* Ak_BP_Alohomora;                                              // 0x02A8 (size: 0x8)
    float CameraTimeline_CameraFocalLength_BBD92ECF4B9CBEF233E45D835A118368;          // 0x02B0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> CameraTimeline__Direction_BBD92ECF4B9CBEF233E45D835A118368; // 0x02B4 (size: 0x1)
    class UTimelineComponent* CameraTimeline;                                         // 0x02B8 (size: 0x8)
    bool InteractInitiated;                                                           // 0x02C0 (size: 0x1)
    bool PuzzleComplete;                                                              // 0x02C1 (size: 0x1)
    class UABP_AlohomoraLock_C* AnimBlueprint;                                        // 0x02C8 (size: 0x8)
    float InnerTargetDegrees;                                                         // 0x02D0 (size: 0x4)
    float OuterTargetDegrees;                                                         // 0x02D4 (size: 0x4)
    float CurrentOuterDegrees;                                                        // 0x02D8 (size: 0x4)
    float CurrentInnerDegrees;                                                        // 0x02DC (size: 0x4)
    float WinningInnerAngle;                                                          // 0x02E0 (size: 0x4)
    float WinningOuterAngle;                                                          // 0x02E4 (size: 0x4)
    float DistanceToInnerWin;                                                         // 0x02E8 (size: 0x4)
    float DistanceToOuterWin;                                                         // 0x02EC (size: 0x4)
    float MinStickPressToWin;                                                         // 0x02F0 (size: 0x4)
    bool ContainsLoot;                                                                // 0x02F4 (size: 0x1)
    float MaxErrorToWin;                                                              // 0x02F8 (size: 0x4)
    float MaxRumble;                                                                  // 0x02FC (size: 0x4)
    bool RightStickPressed;                                                           // 0x0300 (size: 0x1)
    bool LeftStickPressed;                                                            // 0x0301 (size: 0x1)
    float LeftStickFrac;                                                              // 0x0304 (size: 0x4)
    float RightStickFrac;                                                             // 0x0308 (size: 0x4)
    float MinAngleForFX;                                                              // 0x030C (size: 0x4)
    float LeftRumbleMultiplier;                                                       // 0x0310 (size: 0x4)
    float LargeRumble;                                                                // 0x0314 (size: 0x4)
    float MedRumble;                                                                  // 0x0318 (size: 0x4)
    float SmallRumble;                                                                // 0x031C (size: 0x4)
    float RightRumbleMult;                                                            // 0x0320 (size: 0x4)
    float LastUnsolvedTime;                                                           // 0x0324 (size: 0x4)
    float HoldtimeForWin;                                                             // 0x0328 (size: 0x4)
    float OneStickCorrectRumble;                                                      // 0x032C (size: 0x4)
    float BothSticksCorrectRumble;                                                    // 0x0330 (size: 0x4)
    float DistanceForParticles;                                                       // 0x0334 (size: 0x4)
    float Prev Inner Degrees;                                                         // 0x0338 (size: 0x4)
    float Prev Outer Degrees;                                                         // 0x033C (size: 0x4)
    float InnerSpeed;                                                                 // 0x0340 (size: 0x4)
    float OuterSpeed;                                                                 // 0x0344 (size: 0x4)
    float Delta Seconds;                                                              // 0x0348 (size: 0x4)
    bool InnerDiscMoving;                                                             // 0x034C (size: 0x1)
    bool OuterDiscMoving;                                                             // 0x034D (size: 0x1)
    float StartSpeed;                                                                 // 0x0350 (size: 0x4)
    float StopSpeed;                                                                  // 0x0354 (size: 0x4)
    class AActor* LockedActor;                                                        // 0x0358 (size: 0x8)
    class UNiagaraComponent* GreenSpark;                                              // 0x0360 (size: 0x8)
    class UNiagaraComponent* RedSpark;                                                // 0x0368 (size: 0x8)
    float GreenAlpha;                                                                 // 0x0370 (size: 0x4)
    float RedAlpha;                                                                   // 0x0374 (size: 0x4)
    float FX_Intensity;                                                               // 0x0378 (size: 0x4)
    FName GreenOuterSocket;                                                           // 0x037C (size: 0x8)
    FName RedInnerSocket;                                                             // 0x0384 (size: 0x8)
    bool RightStickPressedLastFrame;                                                  // 0x038C (size: 0x1)
    bool LeftStickPressedLastFrame;                                                   // 0x038D (size: 0x1)
    float BaseOuterDegrees;                                                           // 0x0390 (size: 0x4)
    float BaseInnerDegrees;                                                           // 0x0394 (size: 0x4)
    float InitialLeftStickAngle;                                                      // 0x0398 (size: 0x4)
    float InitialRightStickAngle;                                                     // 0x039C (size: 0x4)
    FVector GreenJitter;                                                              // 0x03A0 (size: 0xC)
    FVector RedJitter;                                                                // 0x03AC (size: 0xC)
    float JitterMax;                                                                  // 0x03B8 (size: 0x4)
    float JitterMin;                                                                  // 0x03BC (size: 0x4)
    class UPointLightComponent* RedLight;                                             // 0x03C0 (size: 0x8)
    class UPointLightComponent* GreenLight;                                           // 0x03C8 (size: 0x8)
    class UNiagaraComponent* RedSmoke;                                                // 0x03D0 (size: 0x8)
    class UNiagaraComponent* GreenSmoke;                                              // 0x03D8 (size: 0x8)
    FHermesBPDelegateHandle MunitionImpactHandle;                                     // 0x03E0 (size: 0x10)
    class UUI_BP_SimpleLegend_Screen_C* LegendWidget;                                 // 0x03F0 (size: 0x8)
    bool UsingKeyboard;                                                               // 0x03F8 (size: 0x1)
    bool KeyboardButtonPressed;                                                       // 0x03F9 (size: 0x1)
    float Outer KB Input;                                                             // 0x03FC (size: 0x4)
    float Inner KB Input;                                                             // 0x0400 (size: 0x4)
    float Keyboard Max Speed;                                                         // 0x0404 (size: 0x4)
    bool Outer KB Pressed;                                                            // 0x0408 (size: 0x1)
    bool Inner KB Pressed;                                                            // 0x0409 (size: 0x1)
    float Outer KB Current Speed;                                                     // 0x040C (size: 0x4)
    float KB Interp Speed;                                                            // 0x0410 (size: 0x4)
    float Inner KB Current Speed;                                                     // 0x0414 (size: 0x4)
    class UNiagaraComponent* GreenCorrectFX;                                          // 0x0418 (size: 0x8)
    class UNiagaraComponent* RedCorrectFX;                                            // 0x0420 (size: 0x8)
    bool ExitingPuzzle;                                                               // 0x0428 (size: 0x1)
    TArray<AActor*> Overlapping Actors;                                               // 0x0430 (size: 0x10)
    FLinearColor GreenColor;                                                          // 0x0440 (size: 0x10)
    FLinearColor RedColor;                                                            // 0x0450 (size: 0x10)
    float KBOuterFirstTickInput;                                                      // 0x0460 (size: 0x4)
    float KBInnerFirstTickInput;                                                      // 0x0464 (size: 0x4)
    FHermesBPDelegateHandle InputDeviceChangedHandle;                                 // 0x0468 (size: 0x10)
    float FadeBlackDuration;                                                          // 0x0478 (size: 0x4)

    void HighContrastMode(bool Disable);
    void UpdateLegend();
    void PlayLightWhooshMotion(float StickAngle);
    void ActivateUI(bool Activate);
    void CalculateJitter();
    void ClickSFX();
    void OuterFXAngle();
    void InnerFXAngle();
    void OnRightStickPressed();
    void CalcLeftStickPressed();
    void CalcRightStickPressed();
    void LeftStickAngle();
    void RightStickAngle();
    void OnLeftStickPressed();
    void PickClosest45(float A, float& Out);
    void SetAngleToRange(float InputPin);
    void CalculateAnglesFromSticks(float DeltaTime, float& NewParam);
    void CameraTimeline__FinishedFunc();
    void CameraTimeline__UpdateFunc();
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void InteractionInitiated(const class UObject* Caller);
    void CabinetOpen(const class UObject* Caller);
    void RightButtonPressed(const class UObject* Caller);
    void ActorHitBySpell(const class UObject* Caller, const FHitBySpellData& HitBySpell);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void Exit();
    void Alohomora_OuterRing_Pressed(const class UObject* Caller, float float);
    void Alohomora_InnerRing_Pressed(const class UObject* Caller, float float);
    void Alohomora_OuterRing_Released(const class UObject* Caller, float float);
    void Alohomora_InnerRing_Released(const class UObject* Caller, float float);
    void ExitImmediately(const class UObject* Caller);
    void AutoSolve();
    void RefreshButtonCallouts(const class UObject* Caller);
    void ExecuteUbergraph_BP_AlohomoraLock(int32 EntryPoint);
}; // Size: 0x47C

#endif
