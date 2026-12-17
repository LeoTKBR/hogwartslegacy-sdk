#ifndef UE4SS_SDK_BP_CutCam_HPP
#define UE4SS_SDK_BP_CutCam_HPP

class ABP_CutCam_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCameraComponent* Camera1;                                                  // 0x0250 (size: 0x8)
    class USceneComponent* CameraRoot;                                                // 0x0258 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0260 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0268 (size: 0x8)
    float Timeline_2_NewTrack_0_181A717648D02FC47BC08CAD794F3738;                     // 0x0270 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_2__Direction_181A717648D02FC47BC08CAD794F3738; // 0x0274 (size: 0x1)
    class UTimelineComponent* Timeline_2;                                             // 0x0278 (size: 0x8)
    float Timeline_1_NewTrack_0_279F7CA2473E882EB9DE00B1E8ADB4E8;                     // 0x0280 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_279F7CA2473E882EB9DE00B1E8ADB4E8; // 0x0284 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0288 (size: 0x8)
    TEnumAsByte<E_CameraType::Type> Type;                                             // 0x0290 (size: 0x1)
    bool DoOnce;                                                                      // 0x0291 (size: 0x1)
    float Duration;                                                                   // 0x0294 (size: 0x4)
    float LookAtTime;                                                                 // 0x0298 (size: 0x4)
    float BlendTime;                                                                  // 0x029C (size: 0x4)
    float FadeTime;                                                                   // 0x02A0 (size: 0x4)
    float EndFadeDelay;                                                               // 0x02A4 (size: 0x4)
    class AActor* LookAtActor;                                                        // 0x02A8 (size: 0x8)
    bool LockPlayer;                                                                  // 0x02B0 (size: 0x1)
    class UCameraComponent* Camera;                                                   // 0x02B8 (size: 0x8)
    FVector TargetStartLOC;                                                           // 0x02C0 (size: 0xC)
    FVector CameraStartLOC;                                                           // 0x02CC (size: 0xC)
    float SplineROTOffset;                                                            // 0x02D8 (size: 0x4)
    bool LockOrientation;                                                             // 0x02DC (size: 0x1)
    bool UseBlendProperties;                                                          // 0x02DD (size: 0x1)
    float FOV;                                                                        // 0x02E0 (size: 0x4)
    float FOVEnd;                                                                     // 0x02E4 (size: 0x4)
    float SplineTest;                                                                 // 0x02E8 (size: 0x4)
    FVector TargetOffset;                                                             // 0x02EC (size: 0xC)
    FVector TargetOffsetEnd;                                                          // 0x02F8 (size: 0xC)
    FVector CameraOffset;                                                             // 0x0304 (size: 0xC)
    FVector Offset;                                                                   // 0x0310 (size: 0xC)
    TArray<AActor*> Target;                                                           // 0x0320 (size: 0x10)
    bool ConstantVelocity;                                                            // 0x0330 (size: 0x1)
    bool SuspendEnemies;                                                              // 0x0331 (size: 0x1)
    FVector CameraOffsetEnd;                                                          // 0x0334 (size: 0xC)
    class ACameraStackActor* CamStackActor;                                           // 0x0340 (size: 0x8)
    FBP_CutCam_CCamFinished CamFinished;                                              // 0x0348 (size: 0x10)
    void CamFinished();
    FBP_CutCam_CCamStart CamStart;                                                    // 0x0358 (size: 0x10)
    void CamStart();
    bool UseAltReturn;                                                                // 0x0368 (size: 0x1)
    float BlendTimeReturn;                                                            // 0x036C (size: 0x4)
    float FadeTimeReturn;                                                             // 0x0370 (size: 0x4)
    bool AimAtTargetOnComplete;                                                       // 0x0374 (size: 0x1)
    int32 NoOfSwitches;                                                               // 0x0378 (size: 0x4)
    int32 Count;                                                                      // 0x037C (size: 0x4)
    class UPhoenixHUDWidget* HUDWidgetRef;                                            // 0x0380 (size: 0x8)
    bool HideHUD;                                                                     // 0x0388 (size: 0x1)
    float LookAtTimeReturn;                                                           // 0x038C (size: 0x4)
    TEnumAsByte<ETargetSpeedMode::Type> SpeedMode;                                    // 0x0390 (size: 0x1)
    bool UseCineCam;                                                                  // 0x0391 (size: 0x1)
    class UCameraComponent* CAM;                                                      // 0x0398 (size: 0x8)
    ECameraStackLookAtStrength Look at Strength;                                      // 0x03A0 (size: 0x1)
    bool SetInt32;                                                                    // 0x03A1 (size: 0x1)
    class AActor* ViewTarget;                                                         // 0x03A8 (size: 0x8)

    void Aim On Complete();
    void SetSplineCam_Test(float Time);
    void SetBlend(float Alpha);
    void SetTarget();
    void SetSplineCam(float Time);
    void UserConstructionScript();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Timeline_2__FinishedFunc();
    void Timeline_2__UpdateFunc();
    void SwitchOn(class AActor* SwitchActor);
    void ReceiveTick(float DeltaSeconds);
    void Reset();
    void ReceiveBeginPlay();
    void SwitchOff(class AActor* SwitchActor);
    void MoveDissalow();
    void MoveDissalow2();
    void ExecuteUbergraph_BP_CutCam(int32 EntryPoint);
    void CamStart__DelegateSignature();
    void CamFinished__DelegateSignature();
}; // Size: 0x3B0

#endif
